#include <stdio.h>
#include <math.h>
void Growth(double *population, double initial_growth, double time,double growth_rate){
    *population = initial_growth * exp(growth_rate * time);    
}
int main(){
    double initial_population, growth_rate, time, population;
    scanf("%lf", &initial_population);
    scanf("%lf", &growth_rate);
    scanf("%lf", &time);
    Growth(&population, initial_population, growth_rate, time);
    printf("%.2lf\n", population);
    return 0;
}
// Case 1:
// Input:
// 1000.0
// 0.05
// 5.0
// Output:
// 1284.03
// Case 2:
// Input:
// 100578.0
// 1.00
// 2.8
// Output:
// 1653969.68
// Case 3:
// 7057.0
// 0.01
// 3.5
// Ouput:
// 7308.37