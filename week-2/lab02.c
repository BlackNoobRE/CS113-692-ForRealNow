#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{   int stick, discount;
    float pay;

    char input[20] = "";
    fgets(input, 20, stdin);
    stick = atoi(input);

    char cash[20] = "";
    fgets(cash, 20, stdin);
    pay = atof(cash);
      if (stick == 0){
        discount = 0;
      } else if (stick == 1){
         stick -= 1;
         discount = 10;
      } else if ( stick == 2 ){
          stick -= 2;
          discount = 15;
      } else if ( stick >= 3 && stick < 6 ) {
          stick -= 3;
          discount = 20;
      } else if ( stick >= 6 && stick < 9 ) {
          stick -= 6;
          discount = 30;
      } else if ( stick >= 9 ) {
          stick -= 9;
          discount = 40;
      }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", pay - pay * (discount * 0.01));
    printf("And you have %d stickers left.\n", stick);

}

