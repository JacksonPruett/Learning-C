#include <stdio.h>
//////////// Hello World

// int main(void) {
//     printf("Hello world!\n");
// }

// int main(void) {
// unsigned char j = 255;
// j = j + 12;
// printf("%u\n", j);

// }

//////////// Printing text to the

// int learning(){
//     printf("Starting to get it now!\n");
//     // getchar();
//     return 0;
// }

// int main(){
//     printf("I am not really understanding this!\n" ); // print this line and move to the next line
//     getchar(); // waits for user to hit enter, effectively allowing you to see the output in case the compiler wants to close immediately after running
//     // If the program hits a problem that you caught with a check, stop the entire program right at this line, skip everything below it, and tell the operating system that something went wrong.
//     // return 1;
//     // This calls the function above into the program. this can also be done by creating a separate file
//     learning();
//     // If the program successfully makes it all the way to this line without crashing or hitting an early return 1 exit, tell the operating system that everything went well.
//     return 0;
// }

//////////// User input

// int main(){ // declare integer function named main
//     int this_is_a_number; // declare variable named this_is_a_number that takes an integer

//     printf("Please enter a number: " ); // print to the console the text "Please enter a number: "
//     scanf("%d", &this_is_a_number ); // scanf reads and stores user input into variables. %d tells scanf to read in an integer, with this_is_a_number being the variable holding the input. & tells scanf where to store it.
//     printf("You entered %d\n", this_is_a_number); // print to the console "You entered " and calls upon the variable storing the value and prints that to the sceen as well
//     getchar(); // this waits for the user to hit enter before the compiler terminates
//     return 0; // this tells the computer the software ran successfully if the program makes it to the end of the code
// }

//////////// Simple Math

// int main(void){ // delcare function main with an argument of void is the same as leaving it blank. But it is a good practice to always use void if there is no argument.
//     int a = 12; // declare integer variable a with a value of 12
//     int b = 9;  // declare integer variable b with a value of 9

//     int sum = a + b; // declare integer variable sum with a value of varible a + variable b
//     printf("%d + %d = %d\n", a, b, sum); // print the sum of variables a and b
// }

//////////// Relational Operators
// TRUE and FALSE are represented by the numbers 1 and 0, in that order.

// >     greater than              5 > 4 is TRUE (or 1)
// <     less than                 4 < 5 is TRUE (or 1)
// >=    greater than or equal     4 >= 4 is TRUE (or 1)
// <=    less than or equal        3 <= 4 is TRUE (or 1)
// ==    equal to                  5 == 5 is TRUE (or 1)
// !=    not equal to              5 != 4 is TRUE (or 1)

//////////// Conditional Statements

// int main(void){
//     if(17 < 5){ // if statement is TRUE that 17 is greater than 5, print "17 is still greater than 5, no surprise there!"
//         printf("17 is still greater than 5, no surprise there!\n");
//     }
//     else{
//         printf("nevermind\n");
//     }

// }

// int main() /* Most important part of the program!  */
// {
//     int age; /* Need a variable... */

//     printf("Please enter your age: "); /* Asks for age */
//     scanf("%d", &age);                 /* The input is put in the age variable */
//     if (age < 100)
//     {                                      /* If the age is less than 100 */
//         printf("You are pretty young!\n"); /* Just to show you it works... */
//     }
//     else if (age == 100)
//     { /* I use else just to show an example */
//         printf("You are old\n");
//     }
//     else
//     {
//         printf("You are really old\n"); /* Executed if no other statement is */
//     }
//     return 0;
// }

