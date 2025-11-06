//C Program (Wage calculator )
/*
Name:Kimani Keth Gachunu.
Registration Number:CT101/G/24892/24.
Date:09/10/2025.
Description:The program calculates gross pay,taxes and net pay.
Assumptions;
1. overtime(in excess of 40hrs)=time and a half. meaning 1.5 the normal hourly rate. 
2.Tax rate= 15% for $600; 20% for anything above.
*/
#include <stdio.h> //pre-processor derivative printf().
int main() {
	//variable declaration for storing input and calculated value
    float hours, wage, gross_pay, total_tax, net_pay;

    // Get input from the user
    printf("Enter hours worked: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &wage);
  

    // Calculate gross pay with overtime.
    // check if employee has worked more than 40hrs.
    if (hours > 40) {
    	// calculate gross pay with overtime: 40hrs of regular work+ overtime work (1.5 of normal wages).       
		gross_pay = (40 * wage) + ((hours - 40) * wage * 1.5);
    } else {
        gross_pay = hours * wage;// no overtime.
    }

    // Calculate total tax
    if (gross_pay > 600) {
    	// Tax for gross pay over $600: 15% on the first $600 and 20% on the remainder.
        total_tax = (600 * 0.15) + ((gross_pay - 600) * 0.20);
        // Tax for gross pay $600 or less: 15% of the gross pay.
    } else {
        total_tax = gross_pay * 0.15;
    }

    // Calculate net pay
    net_pay = gross_pay - total_tax; //subtract total tax from gross pay toget net pay.

    // Print the results
    printf("\nGross Pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", total_tax);
    printf("Net Pay: $%.2f\n", net_pay);

    return 0;//successful program excecution.
    
}
