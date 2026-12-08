// #include <stdio.h>
// #include <string.h>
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

// int main(void)
// {
//     if (17 < 5)
//     { // if statement is TRUE that 17 is greater than 5, print "17 is still greater than 5, no surprise there!"
//         printf("17 is still greater than 5, no surprise there!\n");
//     }
//     else
//     {
//         printf("nevermind\n");
//     }
// }

// int main(void)
// {
//     int age;

//     printf("Please enter your age: ");
//     scanf("%d", &age);
//     if (age < 100)
//     {
//         printf("You pretty young!\n");
//     }
//     else if (age == 100)
//     {
//         printf("You are old\n");
//     }
//     else
//     {
//         printf("You are very old\n");
//     }
//     return 0;
// }

// AND is written as &&
// OR is written as ||
// NOT is written as !

// Simple Calculator

// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
//     int number1;                                         // declare integer variable number1
//     int number2;                                         // declare integer variable number2
//     char operators[] = {'+', '-', '*', '/'};             // declare character variable with symbol array
//     char choice;                                         // declare variable char
//     printf("Please give me a number: ");                 // print to number request to the console
//     scanf("%d", &number1);                               // scan input for digit and store its value in number1
//     printf("Please Select an Operation, +, -, *, /\n "); // print the request for an operator to the console
//     for (char i = 0; i < 4; i++)                         // iterate through the array of operators by its index
//     {
//         printf("%c", operators[i]); // print the array to the console
//     }
//     printf("\nYour choice: "); // print your choice box to the console
//     scanf(" %c", &choice);     // scan the input for a character value and store it in choice
//     printf("Please give me another number: ");
//     scanf("%d", &number2);

//     if (choice == '+')
//     {
//         printf("Result: %d\n", number1 + number2);
//     }
//     else if (choice == '-')
//     {
//         printf("Result: %d\n", number1 - number2);
//     }
//     else if (choice == '*')
//     {
//         printf("Result: %d\n", number1 * number2);
//     }
//     else if (choice == '/')
//     {
//         printf("Result: %d\n", number1 / number2);
//     }
//     else
//     {
//         printf("Invalid Operation!\n");
//     }
//     return 0;
// }

