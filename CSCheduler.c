/*
Darenz Durana
Sept 30 2025
CSC139-04
*/
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main(int argc, char *argv[]){
    srand(time(NULL));
    int seed = (rand()%100)+1;//rememebers a specific job's config

    typedef struct{
        int seed;
        int jobs[];
    } seedNode; //easier to use typedef to keep track of all jobs + seed

    int seedSelection[100] = {0};//getting an array for all seeds generated.
    int seedCounter = 0; //keeps track of seed posistion (idk how to do this better)
    int quantumLength=10;//remembers the RR's burst
    int jobs=3; //how many jobs there are
    int jobLength=10;//how long each job is
    int maxLen= 20;//max length of a job
    char policy[] = "There are three policies: FIFO, SJF, RR";

    char s[] = "-s"; //seed value
    char j[] = "-j"; //number of jobs
    char l[] = "-l"; //create a job list
    char m[] = "-m"; // max length of job
    char p[] = "-p"; //setting policy
    char q[] = "-q"; //setting burst
    char c[] = "-c"; //solutions
    char h[] = "-h"; //help

    char error[] = "Missing/Invalid value(s): <-command> + <Integer(s)>";
    char helpMSG[] =    "'-s' + <Integer> creates seed. left alone, will generate random one\n"
                        "'-j' + <Integer> sets number of jobs\n"
                        "'-h' Displays help commands\n"
                        ;


    printf("Whats up, this is Darenz Durana's C Scheduler.\n"); 
    if(argc <=2 ){//error catch if argc is incomplete
        if(strcmp(argv[0], h)){
            printf("%s", helpMSG);
            return 1;
        }
        fprintf(stderr, "usage: Invalid notation. Please use <-command> and <value(s)>.\n Use '-h' for more help\n");
        return 1;
    }
    //Write statements to accept the '-' commands
    for(int i = 1; i < argc; i++){
        //printf("argv[%d] = %s\n", i, argv[i]);//use this to check if argv's are valid
        if((strcmp(argv[i], s) == 0) && (argv[i+1] != NULL)) {//checks commands
            seed = atoi(argv[i+1]);
            if(seed != 0){
                printf("seed is %d\n", seed);

                //fix this to accept the typedef struct
                seedSelection[seedCounter] = seed;//creates a place with user generated seed
                seedCounter++;
                i++;//updates the loop to skip to next "-command"
            }
        } else if((strcmp(argv[i], j) == 0 ) && (argv[i+1] != NULL)){
            jobs = atoi(argv[i+1]);
            if(jobs > 1){
                printf("number of jobs is %d\n", jobs);
                i++;
            }
        else if((strcmp(argv[i], h) == 0) && (argv[i+1] != NULL)){
            printf("Here are your List of commandeds: \n");
            printf("'-s' + <Integer> : Creates a seed for a job. If left alone, random seed will be generated\n");

        }    
                
            } else {
                printf("%s\n", error);

            }
    }
    //end results of the code
    printf("\n\nPolicy is : %s\n",policy);
    printf("Number of Jobs are: %d\n",jobs);
    printf("Max length: %d\n", jobLength);
    seedSelection[seedCounter] = seed;
    printf("Seed is: %d\n",seedSelection[seedCounter]);

    /*
    1.Accept the program parameters, check if sent line is valid
    2.Send invalid instructions as error based on argv
    3.Set up each Scheduler with error catchings
    4.Debug for all possible user input errors
    */
    return 0;
}