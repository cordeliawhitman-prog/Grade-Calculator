#include"Grades.h"


int main(void)
{
	FILE* input = fopen("input.dat", "r"), * output = fopen("output.dat", "w");

	//declaring starting valuse for gpa age and standing 
	double gpa[5], age[5];
	int standing[5];
	int x = 0;
	
	//Reads five records from the input file (input.dat); You will need to use a combination of read_double ( ) and read_integer ( ) function calls here!
	if (x == 0)
	{
		read_integer(input);
		gpa[x] = read_double(input);
		standing[x] = read_integer(input);
		age[x] = read_double(input);
		x++;

	}
	if (x == 1)
	{
		read_integer(input);
		gpa[x] = read_double(input);
		standing[x] = read_integer(input);
		age[x] = read_double(input);
		x++;

	}
	if (x == 2)
	{
		read_integer(input);
		gpa[x] = read_double(input);
		standing[x] = read_integer(input);
		age[x] = read_double(input);
		x++;

	}
	if (x == 3)
	{
		read_integer(input);
		gpa[x] = read_double(input);
		standing[x] = read_integer(input);
		age[x] = read_double(input);
		x++;

	}
	if (x == 4)
	{
		read_integer(input);
		gpa[x] = read_double(input);
		standing[x] = read_integer(input);
		age[x] = read_double(input);
		x++;

	}


	//calculating sum of gpas, sum of class satndings and sum of ages 
	double gpa_sum = calculate_sum(gpa[0], gpa[1], gpa[2], gpa[3], gpa[4]);
	double standing_sum = (double)calculate_sum(standing[0], standing[1], standing[2], standing[3], standing[4]);
	double age_sum = calculate_sum(age[0], age[1], age[2], age[3], age[4]);


	//calculating the mean of gpa, standing and ages 
	double gpa_mean = calculate_mean(gpa_sum, 5);
	double standing_mean = (double)calculate_mean(standing_sum, 5);
	double age_mean = calculate_mean(age_sum, 5);
	
	//Printing to output the mean of gpa, standing and age
	fprintf(output, "%lf\n", gpa_mean);
	fprintf(output, "%lf\n", standing_mean);
	fprintf(output, "%lf\n", age_mean);


	/*Calculates the deviation of each GPA from the mean(Hint: need to call calculate_deviation() 5 times)

		Calculates the variance of the GPAs

		Calculates the standard deviation of the GPAs, writing the result to the output file(output.dat);*/
	//gpa deviations from the mean of gpas 
	double n1_deviation = calculate_deviation(gpa[0], gpa_mean);
	double n2_deviation = calculate_deviation(gpa[1], gpa_mean);
	double n3_deviation = calculate_deviation(gpa[2], gpa_mean);
	double n4_deviation = calculate_deviation(gpa[3], gpa_mean);
	double n5_deviation = calculate_deviation(gpa[4], gpa_mean);
	

	double gpa_variance = calculate_variance(n1_deviation, n2_deviation, n3_deviation, n4_deviation, n5_deviation,5);
	double standerd_deviation_gpa = calculate_standard_deviation(gpa[0], gpa[1], gpa[2], gpa[3], gpa[4],gpa_mean, 5);


	//Print to output of the standerd deviation of the gpas
	fprintf(output, "%lf\n", standerd_deviation_gpa);


	/*Determines the min of the GPAs, writing the result to the output file(output.dat);

	Determines the max of the GPAs, writing the result to the output file(output.dat);*/


	double gpa_max = find_max(gpa[0], gpa[1], gpa[2], gpa[3], gpa[4]);
	double gpa_min = find_min(gpa[0], gpa[1], gpa[2], gpa[3], gpa[4]);

	fprintf(output, "%lf\n", gpa_max);
	fprintf(output, "%lf\n", gpa_min);
	


	fclose(input); /* Close the reference to the input file */
	fclose(output); /* Close the reference to the output file */

}
