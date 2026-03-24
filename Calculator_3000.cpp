#include <stdio.h>
#include <windows.h>

//Got the main 4 arithmetic operations down, now to add details like reuseability, etc. 


int main() {
  
  printf("Hello! Would you like to use the calculator? (0/1)\n");
  int choice;
  scanf("%d", &choice);
  printf("mpompos");
  while (choice == 1) {
 
  printf("(Warning. Numbers after the 7th digit will present inaccuracies)\n");
  printf("Select one of the options below:\n");
  printf("1) Summary\n");
  printf("2) Subtraction\n");
  printf("3) Multiplication\n");
  printf("4) Division\n");
  
  int myNum;
  scanf("%d", &myNum);

  switch (myNum) {

    case 1: {
    int redo1;
    do {
    printf ("Select two values to add \n");
    float value1;
    float value2;
    scanf("%f", &value1);
    scanf("%f", &value2);
    float summaryresult = value1 + value2;
    printf("The result of this summary is %f \n", summaryresult);
    Sleep(1000);
    printf("Would you like to add more values? (0/1) \n");
    scanf("%d", &redo1);
    }
    while (redo1 == 1);
    break;
    }

    case 2: {
    int redo2;
    do {
    printf ("Select two values to subtract \n");
    float value1;
    float value2;
    scanf("%f", &value1);
    scanf("%f", &value2);
    float summaryresult = (value1) - (value2);
    printf("The result of this subtraction is %f \n", summaryresult);
    Sleep(1000);
    printf("Would you like to subtract more values? (0/1) \n");
    scanf("%d", &redo2);
    }
    while (redo2 == 1);
    break;
    }
    
     case 3: {
    int redo3;
    do {
    printf ("Select two values to multiply \n");
    float value1;
    float value2;
    scanf("%f",&value1);
    scanf("%f",&value2);
    float summaryresult = value1 * value2;
    printf("The result of this multiplication is %f \n", summaryresult);
    Sleep(1000);
    printf("Would you like to multiply more values? (0/1) \n");
    scanf("%d", &redo3);
    } while (redo3 == 1);
    break;
    }

    case 4: {
    int redo4;
    do {
    printf ("Select two values to divide \n");
    float value1;
    float value2;
    scanf("%f",&value1);
    scanf("%f",&value2);
    float summaryresult = value1 / value2;
    printf("The result of this division is %f \n", summaryresult);
    Sleep(1000);
    printf("Would you like to divide more values? (0/1) \n");
    scanf("%d", &redo4);
    } while (redo4 == 1);
    break;
    }
    
  }

  printf("Would you like to use the calculator again (0/1)\n");
  scanf("%d", &choice);
  }


}