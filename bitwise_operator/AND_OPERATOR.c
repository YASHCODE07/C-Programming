
#include<stdio.h>
int main() {
    int a = 5;
    int b =8;

    printf("%d",a&b);

}

/*
truth table of AND Operator
  ______________________
 |___x___|___y___|___z__|          binary of 5 => 0101     By AND Operator   0 1 0 1
 |___0___|___0___|___0__|          binary of 8 => 1000                       1 0 0 0
 |___1___|___0___|___0__|                                                   ---------
 |___0___|___1___|___0__|                                                    0 0 0 0
 |___1___|___1___|___1__|
                                            The answer comes is 0000 in binary the decimal form of this is 0.

*/