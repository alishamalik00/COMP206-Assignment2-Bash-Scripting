#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

// GCD 

//Explanation of GCD
//I made a euclidean algorithm that repeatedly 
//subtracts the smaller number from the larger one, swapping them until one becomes 0
//whichever is the non-zero number, is returned
int gcd(int a, int b) {
    while (b != 0) { //function eneters a loop and goes until b becomes 0
        int temp = b;// modulo operation is prefromed, equivalent to subtraction but faster
        b = a % b;   //process repeats, gradually decreasing the value of b after each iteration until b get to 0
        a = temp;
    }
    return a; //returns a once b is 0 and then the loop ends, and a is now returned which holds the value for the GCD
}
//I did not get my GCD from online, I got help from a TA.
int calculateGCD(int argc, char *argv[]) {
    char *endptr;
    long result = strtol(argv[2], &endptr, 10);
    if (*endptr != '\0' || result <= 0) {
        fprintf(stderr, "Error: All GCD inputs must be positive integers\n");
        exit(7);
    }

    for (int i = 3; i < argc; i++) {
        long num = strtol(argv[i], &endptr, 10);
        if (*endptr != '\0' || num <= 0) {
            fprintf(stderr, "Error: All GCD inputs must be positive integers\n");
            exit(4);
        }
        result = gcd(result, num);
    }
    return (int)result;
}

// ANAGRAM CHECK 

int checkAnagram(char* s1, char* s2) {
    int count[256] = {0};
    while (*s1 && *s2) {
        if (!islower(*s1) || !islower(*s2)) {
            fprintf(stderr, "Error: Anagram inputs must consist only of lowercase letters\n");
            exit(6);
        }
        count[*s1++]++;
        count[*s2++]--;
    }
    if (*s1 || *s2) return 0;  // Unequal length implies not anagrams
    for (int i = 0; i < 256; i++)
        if (count[i]) return 0;  // Non-zero count implies not anagrams
    return 1;  // Confirmed anagrams
}

// MAIN 

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Error: Minicalc requires at least one command-line argument\n");
        return 1;
    }

    char *operation = argv[1];
    
// Addition Operation
    if (strcmp(operation, "+") == 0) {
	//Validate correct number of arguments
        if (argc != 4) {
            fprintf(stderr, "Error: Addition requires exactly two arguments\n");
            return 3;
        }
        char *endptr;
        long num1 = strtol(argv[2], &endptr, 10);
	//validate first operand is an integer
        if (*endptr != '\0') {
            
		fprintf(stderr, "Error: Addition operation requires integer arguments\n");
            	exit(4);
        }
        long num2 = strtol(argv[3], &endptr, 10);
	//validate second operand is an integer
        if (*endptr != '\0') {
            fprintf(stderr, "Error: Addition operation requires integer arguments\n");
            exit(4);
        }
        printf("%ld\n", num1 + num2);
    }

    //GCD Operation
    else if (strcmp(operation, "gcd") == 0) {
	 // Ensure two arguments are given
        if (argc < 4) {
            fprintf(stderr, "Error: GCD requires at least two arguments\n");
            return 3;
        }
	//convert first number and check it is a valid positive integer
      	char *endptr; 
	long num = strtol(argv[2], &endptr, 10);
	
	if (*endptr != '\0') {
               fprintf(stderr, "Error: All GCD inputs must be integers\n");
               exit(4);
        }
	if (num <= 0) {
                fprintf(stderr, "Error: All GCD inputs must be positive integers\n");
                exit(7);
        }
	 //convert second number and check it is a valid positive integer
	long num2 = strtol(argv[3], &endptr, 10);
	
	if (*endptr != '\0') {
               fprintf(stderr, "Error: All GCD inputs must be integers\n");
               exit(4);
        }
	if (num2 <= 0) {
                fprintf(stderr, "Error: All GCD inputs must be positive integers\n");
                exit(7);
                }
	
	printf("%d\n", calculateGCD(argc, argv)); 
    
    }
    // Sqrt Operation
    else if (strcmp(operation, "sqrt") == 0) {
	//Ensure only one number provided for sqrt operation
        if (argc != 3) {
            fprintf(stderr, "Error: Square root requires exactly one argument\n");
            return 3;
        }

	//convert inpute to a double
        char *endptr;
        double num = strtod(argv[2], &endptr);
	if (*endptr != '\0') {
            fprintf(stderr, "Error: The input for square root must be a number\n");
            exit(4);
	}
	//makes sure number is a non negative
        if (argv[2] == endptr || num < 0) {
            fprintf(stderr, "Error: The input for square root must be a nonnegative number\n");
            exit(5);
        }
	  if (*endptr != '\0') {
            fprintf(stderr, "Error: The input for square root must be a number\n");
            exit(4);
        }        
	  printf("%f\n", sqrt(num));
    }
    // Anagram Operation
    else if (strcmp(operation, "anagram") == 0) {
	 //ensure two arguments are given
        if (argc != 4) {
            fprintf(stderr, "Error: Anagram requires exactly two arguments\n");
            return 3;
        }
        printf("%s\n", checkAnagram(argv[2], argv[3]) ? "true" : "false");
    }
    else {
        fprintf(stderr, "Error: The first command-line argument must specify one of the allowed operations\n");
        return 2;
    }

    return 0;
}
                                                                                                                                                                                                                                                                                                                                                                                                                       
