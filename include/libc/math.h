/* Minimal C library header (see stddef.h). */
#ifndef _MATH_H
#define _MATH_H
#define HUGE_VAL (__builtin_huge_val())
double fabs(double); double floor(double); double ceil(double); double fmod(double, double);
double sqrt(double); double pow(double, double); double exp(double); double log(double); double log10(double);
double sin(double); double cos(double); double tan(double); double asin(double); double acos(double);
double atan(double); double atan2(double, double); double frexp(double, int *); double ldexp(double, int);
double modf(double, double *);
#endif
