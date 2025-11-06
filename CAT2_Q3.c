//C Program (C Program for File I/O and Data Processing)
/*
Name:Kimani Keth Gachunu.
Registration Number:CT101/G/24892/24.
Date:06/11/2025.
Description:The C program reads 10 integers from the user, saves them to "input.txt", calculates their sum and average, writes the results to "output.txt", and then displays the contents of both files.
1.Read intergers from the user and store them in a file input.txt
2.Read tose intergers back, calculate sum and average.
3.Write results into another file output.txt.
4.Display both files' contents
*/

#include <stdio.h> //pre-processor derivative printf().

//Fucntion one: Write 10 intergers to file.

void write_integers_to_file() {
	// overwite the file 'input.txt'for writing.
    FILE *file = fopen("input.txt", "w");
    
    //check if file has opened successfully.
    if (file == NULL) {
        printf("Error opening file.\n");
        return; //Exit this function if an error has occured.
    }
    
    printf("\tEnter 10 integers:\n");
    int i; // The variable 'i' is declared before the loop
    // loop 10 times to get 10 intergers from the user 
    for (i = 0; i < 10; i++) {
        int num;
        printf("Integer %d: ", i + 1);
        scanf("%d", &num); //read interger from the user.
        fprintf(file, "%d\n", num); //writeinterger to the file, followed ny a new line.
    }
    fclose(file); //closing file to save data and avoid lose of the data
    printf("\nIntegers written to input.txt\n");
}

//Function 2:Read intergers, calculate sum and average then write results to "output.txt"
 void calculate_and_write_results() {
 	//open "input.txt" in read mode('r') and "output.txt" in write mode('w')
    FILE *input_file = fopen("input.txt", "r");
    FILE *output_file = fopen("output.txt", "w");
    // check if both files are poened successfully.
    if (input_file == NULL || output_file == NULL) {
        printf("Error opening files for calculation.\n");
        return;
    }

    int num, sum = 0, count = 0; //declare variable to store number, sum and count intergers.
    // loop to read intergers from the "input.txt" file until the end of the file is reached
    while (fscanf(input_file, "%d", &num) == 1) {
        sum += num; //add current number to total.
        count++; //increament the count of numbers.
    }
    //type casting to double before division ensures a decimal result.
    double average = (double)sum / count;

    fprintf(output_file, "Sum: %d\n", sum);//write calculate result to "output.txt".
    fprintf(output_file, "Average: %.2f\n", average);//%.2f= sdecimal places.
    
    //close files when done
    fclose(input_file); //close input file.
    fclose(output_file);// close output file.
    printf("Sum and average written to output.txt\n");
}

//Function 3: display contents of both files on screen.
void display_file_contents() {
	//open files in read mode.
    FILE *input_file = fopen("input.txt", "r");
    FILE *output_file = fopen("output.txt", "r");
    
    //check and display contents of input.txt
    if (input_file != NULL) {
        printf("\n\t Contents of input.txt. \n");
        int num;
        //fscanf reads numbers until end of the file
        while (fscanf(input_file, "%d", &num) == 1) {
            printf("%d\n", num);
        }
        fclose(input_file);// close the input file.
    } else {
        printf("\nError opening input.txt for display.\n");
    }

	//check and display contents of output.txt.
    if (output_file != NULL) {
        printf("\n\t Contents of output.txt.\n");
        char buffer[100]; //temporary storage for each line of text.
        //fgets() reads one line of text at a time from the file.
        while (fgets(buffer, sizeof(buffer), output_file) != NULL) {
            printf("%s", buffer); //print each line directly.
        }
        fclose(output_file);// close the output file.
    } else {
        printf("\nError opening output.txt for display.\n");
    }
}
 // Main function ;controls program workflow,entry point for the program.
int main() {
    write_integers_to_file(); // step 1 : Get and save intergers.
    calculate_and_write_results(); //step 2: calculate and save results. 
    display_file_contents();  //step 3:show contents of both files.
    return 0; //return 0 signal successful program excecution.
}
