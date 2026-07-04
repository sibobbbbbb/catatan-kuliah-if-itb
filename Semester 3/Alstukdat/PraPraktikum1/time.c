#include <stdio.h>
#include <stdlib.h>
#include "time.h" 
#include "boolean.h" 
#include <math.h>

boolean IsTIMEValid (int H, int M, int S)
{
    return((H <= 23 && H >= 0) && (M <= 59 && M >= 0) && (S <= 59 && S >= 0) );
}
void CreateTime (TIME * T, int HH, int MM, int SS)
{
    Hour(*T) = HH ;
    Minute(*T) = MM ;
    Second(*T) = SS ;
}
void BacaTIME (TIME * T)
{
    int H ,M ,S;
    do {
        scanf("%d %d %d",&H, &M ,&S);
        if (!IsTIMEValid(H,M,S)){
            printf("Jam tidak valid\n");
        }
    } while (!IsTIMEValid(H,M,S));
    CreateTime(T, H,M,S);
}   
void TulisTIME (TIME T)
{
    printf("%02d:%02d:%02d",Hour(T),Minute(T),Second(T));
}
long TIMEToDetik (TIME T)
{
    long total1;
    total1 = (Hour(T)*3600) + (Minute(T)*60) + (Second(T)) % 86400;    
    return(total1);
}
TIME DetikToTIME (long N) 
{
    TIME T1;
    int H ,M ,S ;
    N = N % 86400;
    if (N<0){
        N += 86400;
    }
    H = N / 3600;
    M = (N % 3600) / 60;
    S = (N % 3600) % 60;
    CreateTime(&T1, H,M,S);
    return(T1);
}
boolean TEQ (TIME T1, TIME T2)
{
    return(Hour(T1) == Hour(T2)) && (Minute(T1) == Minute(T2)) && (Second(T1)==Second(T2));
}
boolean TNEQ (TIME T1, TIME T2)
{
    return(Hour(T1) != Hour(T2)) || (Minute(T1) != Minute(T2)) || (Second(T1)!=Second(T2));
}
boolean TLT (TIME T1, TIME T2)
{
    long total1 , total2;
    total1 = TIMEToDetik(T1);
    total2 = TIMEToDetik(T2);
    return(total1 < total2);
}
boolean TGT (TIME T1, TIME T2)
{
    long total1 , total2;
    total1 = TIMEToDetik(T1);
    total2 = TIMEToDetik(T2);
    return(total1 > total2);
}
TIME NextDetik (TIME T)
{
    long totalS;
    totalS = TIMEToDetik(T) + 1 ;
    T = DetikToTIME(totalS);
    return(T);
}
TIME NextNDetik (TIME T, int N)
{
    long totalS;
    totalS = TIMEToDetik(T) + N ;
    T = DetikToTIME(totalS);
    return(T);
}
TIME PrevDetik (TIME T)
{
    long totalS;
    totalS = TIMEToDetik(T) - 1 ;
    T = DetikToTIME(totalS);
    return(T);
}
TIME PrevNDetik (TIME T, int N)
{
    long totalS;
    totalS = TIMEToDetik(T) - N  ;
    T = DetikToTIME(totalS);
    return(T);
}
long Durasi (TIME TAw, TIME TAkh)
{
    long totalAw , totalAkh, selisih ;
    totalAw = TIMEToDetik(TAw);
    totalAkh = TIMEToDetik(TAkh);
    selisih = totalAkh - totalAw ;
    if (selisih < 0) 
    {
        selisih = selisih + 86400; 
    }else
    {
        selisih = selisih ; 
    }
    return selisih;
}