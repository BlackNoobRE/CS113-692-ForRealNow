#include <stdio.h>
#include <stdlib.h>
int main()
{
    // '\0'
    // char input[20] = "";
    // printf("Enter age: ");

    // ให้ safe ต้อง +2 ...อันนี้หรือข้างบนนะ
    // fgets(input, 20, stdin);
    // atoi(), atol(), atof(), atoll()
    // int age = atoi(input);

    // printf("age is %d\n", age);

    // char c = getchar();
    // printf("char is %c\n", c);

    // printf("first char: ");
    // char a = getchar();

    // getchar();
    // printf("second char: ");
    // char b = getchar();

    // printf("a = %d, b = %d\n", a, b);

    // C ไม่มี boolean
    // 0, 0.0, '\0'

    int found = 0;
    // printf("%d\n", found == 1);

    // <, >, >=, <=, !=, ==
    // &&, aa || bb, !found

    //  if (found > 1){
    //     printf("found is true");
    //  } else if ( found < 1){
    //      printf("found is true 2");
    //  } else {
    //      printf("found is false");
    //  }

    int i = 0;
    while ( i < 10 ){

        printf("%d\n", i);
        i++; // ++i;
    }

    for (int j = 0; j < 10; j++){
        printf("%d\n", j);
    }

    char line[20];
    while (1){
        fgets(line, 20, stdin);
        int b = atoi(line);
        if (b == 0){
            break;
        }
    }







}