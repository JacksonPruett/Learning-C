#include <stdio.h>
// Hello World

// int main(void) {
//     printf("Hello world!\n");
// }

// int main(void) {
// unsigned char j = 255;
// j = j + 12;
// printf("%u\n", j);

// }

int learning(){
    printf("Starting to get it now!\n");
    // getchar();
    return 0;
}

int main(){
    printf("I am not really understanding this!\n" ); // print this line and move to the next line
    getchar(); // waits for user to hit enter, effectively allowing you to see the output in case the compiler wants to close immediately after running
    // If the program hits a problem that you caught with a check, stop the entire program right at this line, skip everything below it, and tell the operating system that something went wrong.
    // return 1;
    // If the program successfully makes it all the way to this line without crashing or hitting an early return 1 exit, tell the operating system that everything went well.
    learning(); // This calls the function above into the program. this can also be done by creating a separate file
    return 0;
}