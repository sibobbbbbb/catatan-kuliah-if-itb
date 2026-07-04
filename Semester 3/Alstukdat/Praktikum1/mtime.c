#include <stdio.h>
#include <stdlib.h>
#include "time.h"   

int main ()
{
    int N , i;
    TIME T1, T2 ,min,max;
    scanf("%d",&N);
    CreateTime(&max,0,0,0);
    CreateTime(&min,23,59,59);
    for (i = 1; i <= N;i++)
    {
        printf("[%d]\n", i);
        
        BacaTIME(&T1);
        BacaTIME(&T2);
        if (TGT(T2,T1))
        {
            printf("%d\n",Durasi(T1,T2));
        } 
        else 
        {
            printf("%d\n",Durasi(T2,T1));
        }
        if (TGT(min,T1)){
            min = T1 ; 
        }
        if (TGT(min,T2)){
            min = T2 ; 
        }
        if (TLT(max,T1)){
            max = T1 ; 
        }
        if (TLT(max,T2)){
            max = T2 ; 
        }
    }
    printf("%d:%d:%d\n",Hour(min),Minute(min),Second(min));
    printf("%d:%d:%d\n",Hour(max),Minute(max),Second(max));
    return 0;
}