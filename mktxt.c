#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
FILE *fptr;

int main(int argc, char *argv[]){

//handles the help flag and subsequent help text
    int option;
    while ((option = getopt(argc, argv, "h")) != -1)
    {
    switch(option)
    {
        case 'h':
            printf("mktxt help | Version 1.0\n" 
            "----------------------------------\n"
            "Usage: mktxt [name of file]\n\n"
            "Create/overwrite a file and\n"
            "then fill said file with text\n"
            "data from the command line!\n\n"
            "Default buffer size is a\n"
            "generous 2000 characters.\n"
            "anything longer or needs formatting \n"
            "should be done in a text editor.\n\n"
            "Known issues include arrow keys\n"
            "outputting uncooked data in some\n"
            "terminals.\n\n"
            "Documentation: https://github.com/zorioj/mktxt\n");

            return 1;}
        }

//if program doesn't detect -h flag then makes sure to detect invalid additional arguments
if (argc == 1) {
    printf("Too few arguments! \n");
    printf("mktxt [name of file] \n");
    printf("or mktxt -h for help!\n");
    return 1;
}
else if(argc >= 3){
    printf("Too many arguments! \n");
    printf("mktxt [name of file] \n");
    printf("or mktxt -h for help!\n");
    return 2;
}


//takes our input and saves it to the file
char write[2000];
fgets(write, sizeof(write), stdin);
fptr = fopen(argv[1], "w");
fprintf(fptr, "%s", write);
fclose(fptr);

return 0;
}
