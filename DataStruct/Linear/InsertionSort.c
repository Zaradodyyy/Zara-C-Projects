#include <stdio.h>
#include <stdlib.h>
#include <time.h>

unsigned int* InsertionFunc(unsigned int* Arr, size_t sizeOfarr);

int main(){
    /*
    Creating seed to generate random intergers up to 50 to add into an array up to 10 elements
    */
    srand(time(NULL));
    unsigned int rdm_Arr[10];
    unsigned int len_Arr = sizeof(rdm_Arr)/sizeof(unsigned int);
    size_t sizeArray = sizeof(rdm_Arr)/sizeof(unsigned int);
    
    for(int i =0; i<len_Arr; i++){
        unsigned int rdmNum = (rand() % 50)/2;
        rdm_Arr[i] = rdmNum;
    }


    //To check the RdmArr
    
    for(int k =0; k<len_Arr; k++){
        if(k == 9){
            printf("%u\n", rdm_Arr[k]);
        } else{
            printf("%u ", rdm_Arr[k]);
        }
    }
    

    
    unsigned int* ResultPtr = InsertionFunc(rdm_Arr, sizeArray);

    for(int x = 0; x < len_Arr; x++){
        printf("%u ", ResultPtr[x]);
    }
    


    return 0;   
}

// exArr = [3,1,5,2,6]
unsigned int* InsertionFunc(unsigned int* Arr, size_t sizeOfarr){
    int Counter = 0;

    for(int i = 1; i < sizeOfarr; i++){
        unsigned int OuterPosition = i;
        unsigned int Key = Arr[i];
        
        for(int j= i-1; j>=0 && Arr[j]>Key; j--){
            int PlaceHolder = Key; //Old Key
            Key = Arr[j]; //New Key
            Arr[j] = PlaceHolder;
        }
    }
    return Arr;
}