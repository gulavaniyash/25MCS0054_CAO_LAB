#include"stdio.h"
#include"omp.h"
#include "040_wsc_calculator_pp1.h"

void fn_wsc_sections_pp1_srl()
{
	int a = 5, b = 3, sum, difference;
	double start_time, end_time;
	start_time = omp_get_wtime();  //Start timing
	sum = fn_calculator_add(a, b);
	printf("Addition: %d + %d \n", a, b, sum);

	difference = fn_calculator_substract(a, b);
	printf("Difference: %d - %d \n", a, b, difference);

	end_time = omp_get_wtime(); //End timing

	printf("Serial Execution Time: %f seconds\n", end_time - start_time);

}

void fn_wsc_sections_pp1_prl()
{
	int a = 5, b = 3, sum, difference;
	double start_time, end_time;
	start_time = omp_get_wtime();  //Start timing
#pragma omp parallel sections
	{
#pragma omp section
		{
			sum = fn_calculator_add(a, b);
			printf("Addition: %d + %d\n", a, b, sum);
		}
#pragma omp section
		{
			difference = fn_calculator_substract(a, b);
			printf("Substract: %d - %d\n", a, b, difference);
		}
	}
	end_time = omp_get_wtime(); //End timing
}
