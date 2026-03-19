#include"Grades.h"

//(5 pts) double read_double(FILE* infile) — 
//Reads one double precision number from the input file.Note: You may assume that the file only contains real numbers.
double read_double(FILE* infile) 
{
	double x = 0.0;
	fscanf(infile, "%lf", &x);
	return x;
}


// (5 pts) int read_integer (FILE *infile) - Reads one integer number from the input file.
int read_integer(FILE* infile) 
{
	int x = 0;
	fscanf(infile, "%d", &x);
	return x;
}


//(5 pts) double calculate_sum (double number1, double number2, double number3, double number4, double number5)
//- Finds the sum of number1, number2, number3, number4, and number5 and returns the result.
double calculate_sum(double number1, double number2, double number3, double number4, double number5) 
{
	return number1 + number2 + number3 + number4 + number5;
}


//(5 pts) double calculate_mean (double sum, int number) - Determines the mean through the calculation sum / number and returns the result. 
//You need to check to make sure that number is not 0. If it is 0 the function returns -1.0 (we will assume that we are calculating the mean 
//of positive numbers), otherwise it returns the mean.
double calculate_mean(double sum, int number) 
{
	if (number == 1) 
	{
		return -1;
	}
	return sum / number;
}


//   (5 pts) double calculate_deviation (double number, double mean) - Determines the deviation of number from the mean and returns the result. 
//The deviation may be calculated as number - mean.
double calculate_deviation(double number, double mean) 
{
	return number - mean;
}


// (10 pts) double calculate_variance (double deviation1, double deviation2, double deviation3, double deviation4, double deviation5, int number) - 
//Determines the variance through the calculation: ((deviation1)^2 + (deviation2)^2 + (deviation3)^2 + (deviation4)^2 + (deviation5)^2) / number and returns the result. 
//Hint: you may call your calculate_mean ( ) function to determine the result.

 
double calculate_variance(double deviation1, double deviation2, double deviation3, double deviation4, double deviation5, int number) 
{
	return calculate_mean(pow(deviation1, 2) + pow(deviation2, 2) + pow(deviation3, 2) + pow(deviation4, 2) + pow(deviation5, 2), number);
}

//(5 pts) double calculate_standard_deviation (double variance) - Calculates the standard deviation as sqrt (variance) and returns the result. 
//Recall that you may use the sqrt ( ) function that is found in math.h.
double calculate_standard_deviation(double number1, double number2, double number3, double number4, double number5, double mean, int number) 
{
	return sqrt((pow(number1 - mean, 2) + pow(number2 - mean, 2) + pow(number3 - mean, 2) + pow(number4 - mean, 2) + pow(number5 - mean, 2)) / number);
}


//(10 pts) double find_max(double number1, double number2, double number3, double number4, double number5) — 
//Determines the maximum number out of the five input parameters passed into the function, returning the max.

double find_max(double number1, double number2, double number3, double number4, double number5) 
{
	int largest = number1;
	
	if(number2 > largest)
	{
		largest = number2;
	}
	if (number3 > largest)
	{
		largest = number3;
	}
	if (number4 > largest)
	{
		largest = number4;
	}
	if (number5 > largest)
	{
		largest = number5;
	}
	return largest;

}

//* (10 pts) double find_min(double number1, double number2, double number3, double number4, double number5) — 
//Determines the minimum number out of the five input parameters passed into the function, returning the min.


double find_min(double number1, double number2, double number3, double number4, double number5) 
{
	int minumum = number1;

	if (number2 < minumum)
	{
		minumum = number2;
	}
	if (number3 < minumum)
	{
		minumum = number3;
	}
	if (number4 < minumum)
	{
		minumum = number4;
	}
	if (number5 < minumum)
	{
		minumum = number5;
	}
	return minumum;

}

//* (5 pts) void print_double(FILE* outfile, double number) — Prints a double precision number(to the hundredths place) to an output file.

void print_double(FILE* outfile, double number) 
{
	fprintf(outfile, "%.2f", number);
}
