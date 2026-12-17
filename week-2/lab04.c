#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void)
{
    float salary, total_tax;

    char salary_in[20] = "";
    fgets(salary_in, 20, stdin);
    salary = atof(salary_in);

    if (salary >= 0){
        if (salary <= 300000){
            total_tax = salary * 0.05;
            printf("%.2f\n", total_tax);
        } else if (salary > 300000){
            total_tax = ( 300000 * 0.05 ) + ( ( salary - 300000 ) * 0.1 );
            printf("%.2f\n", total_tax);
        }
    } else {
        printf("Error: Salary must be greater or equal to 0");
    }

}