#include <stdio.h>
#include <stdlib.h>
#include "garis.h" 
#include "point.h" 
#include "boolean.h" 
#include <math.h>


void MakeGARIS (POINT P1, POINT P2, GARIS * L)
{
    PAwal(*L) = P1 ;
    PAkhir(*L) = P2 ;
}
void BacaGARIS (GARIS * L)
{
    POINT P1 ,P2 ;
    float X, Y ;
    do 
    {
        scanf("%f %f", &X ,&Y);
        CreatePoint(&P1,X, Y);
        
        scanf("%f %f", &X ,&Y);
        CreatePoint(&P2,X, Y);

        if (EQ(P1,P2))
        {
            printf("Garis tidak valid");
        }
    } while (EQ(P1,P2);

    MakeGARIS(P1,P2,L);
}
void TulisGARIS (GARIS L)
{
    printf("((%f,%f),(%f,%f))",Absis(P1),Ordinat(P1),Absis(P2),Ordinat(P2));
}

float PanjangGARIS (GARIS L) 
{
    return Panjang(PAwal(L),PAkhir(L));
}

float Gradien (GARIS L) 

{
    return (Ordinat(PAkhir(L)) - Ordinat(PAwal(L))) / (Absis(PAkhir(L)) - Absis(PAwal(L)));
}

void GeserGARIS (GARIS * L, float deltaX, float deltaY)
{
    PlusDelta(&PAwal(*L),deltaX,deltaY);
    PlusDelta(&PAkhir(*L),deltaX,deltaY);
}
boolean IsTegakLurus (GARIS L1, GARIS L2)
{
    int m1,m2,m3;
    m1 = Gradien(L1);
    m2 = Gradien(L2);
    m3 = m1 * m2;

    return(m3 == -1);

}
boolean IsSejajar (GARIS L1, GARIS L2)
{
    return (Gradien(L1) == Gradien(L2));
}