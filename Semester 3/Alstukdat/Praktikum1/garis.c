#include <stdio.h>
#include <stdlib.h>
#include "garis.h" 
#include <math.h>

void CreateGaris (GARIS * L, POINT P1, POINT P2)
{
    PAwal(*L) = P1 ;
    PAkhir(*L) = P2 ;
}

void BacaGARIS (GARIS * L)
{
    POINT P1 , P2;
    float X, Y ;
    do 
    {
        scanf("%f %f" , &X , &Y);
        CreatePoint(&P1,X,Y);
        scanf("%f %f" , &X , &Y);
        CreatePoint(&P2,X,Y);
        if (EQ(P1,P2))
        {
            printf("Garis tidak valid\n");
        }
    }while (EQ(P1,P2));
    CreateGaris(L,P1,P2);
}

void TulisGARIS (GARIS L)
{
    printf("((%0.2f,%0.2f),(%0.2f,%0.2f))",Absis(PAwal(L)),Ordinat(PAwal(L)),Absis(PAkhir(L)),Ordinat(PAkhir(L)));
}
float PanjangGARIS (GARIS L)
{
    return(sqrt((powf(Absis(PAkhir(L)) - Absis(PAwal(L)),2))+(powf(Ordinat(PAkhir(L)) - Ordinat(PAwal(L)),2))));
} 
float Gradien (GARIS L)
{
    float ordinat , absis;
    ordinat = (Ordinat(PAkhir(L)) - Ordinat(PAwal(L)));
    absis = (Absis(PAkhir(L)) - Absis(PAwal(L)));
    return(ordinat/(float)absis);
} 
void GeserGARIS (GARIS * L, float deltaX, float deltaY)
{
    Absis(PAwal(*L)) += deltaX;
	Absis(PAkhir(*L)) += deltaX;
	Ordinat(PAwal(*L)) += deltaY;
	Ordinat(PAkhir(*L)) += deltaY;	
}
boolean IsTegakLurus (GARIS L1, GARIS L2)
{
    return (Gradien(L1) * Gradien(L2) == -1);
}
boolean IsSejajar (GARIS L1, GARIS L2)
{
    return (Gradien(L1) == Gradien(L2));
}
float JarakGARIS (GARIS L, POINT P)
{
    // y - mx = y1 - mx1
    // -mx + y + (mx1 - y1) = 0
    float a , b , c , mutlak,akar,d ;
    a = -1 * Gradien(L);
    b = 1 ;
    c = (Gradien(L)*Absis(PAwal(L))) - Ordinat(PAwal(L));
    mutlak = (a * Absis(P) )+ (b * Ordinat(P)) + c;
    if (mutlak < 0)
    {
        mutlak *= -1;
    }
    akar = sqrt(powf(a,2) + powf(b,2));
    d = mutlak/(float)akar ;
    return(d);
}

boolean IsPointMemenuhiGaris (GARIS L, POINT P)
{
    float a , b , c ;
    a = -1 * Gradien(L);
    b = 1 ;
    c = (Gradien(L)*Absis(PAwal(L))) - Ordinat(PAwal(L));
    return(a*Absis(P) + b*Ordinat(P) + c == 0);
}
