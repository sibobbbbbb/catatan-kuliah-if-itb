#include <stdio.h>
#include <stdlib.h>
#include "garis.h" 
#include "vector.h" 
#include "point.h" 
#include "boolean.h" 
#include <math.h>


VECTOR MakeVector(float x, float y)
{
    VECTOR v;
    AbsisComponent(v) = x ;
    OrdinatComponent(v) = y ;
}
void TulisVector(VECTOR v)
{
    printf("<%.2f,%.2f>",AbsisComponent(v),OrdinatComponent(v));
}
float Magnitude(VECTOR v)

{
    return(sqrt((powf(AbsisComponent(v),2)) + (powf(AbsisComponent(v),2))))
}
VECTOR Add(VECTOR a, VECTOR b)
{
    VECTOR c;
    float absis, ordinat ;
    absis = AbsisComponent(a) + AbsisComponent(b);
    ordinat = OrdinatComponent(a) + OrdinatComponent(b);
    c = MakeVector(absis,ordinat);
    return(c);
}
VECTOR Substract(VECTOR a, VECTOR b)

{
    VECTOR c;
    float absis, ordinat ;
    absis = AbsisComponent(a) - AbsisComponent(b);
    ordinat = OrdinatComponent(a) - OrdinatComponent(b);
    c = MakeVector(absis,ordinat);
    return(c);
}
float Dot(VECTOR a, VECTOR b)

{
    float c;
    float absis, ordinat ;
    absis = AbsisComponent(a) * AbsisComponent(b);
    ordinat = OrdinatComponent(a) * OrdinatComponent(b);
    c = absis + ordinat ;
    return(c);
}
VECTOR Multiply(VECTOR v, float s)

{
    VECTOR c;
    c = MakeVector(AbsisComponent(v) *s ,OrdinatComponent(v) *s );
    return(c);
}