#include"stdio.h"
#include "helloworld_srl.h"
#include "helloworld_prl.h"
#include <cstdlib>

int fn_mnudrvprg_010_parallel_construct()
{
	int choice;
	while (1)
	{
		printf("########################\n");
		printf("List of choice\n ");
		printf("0: Exit\\t 1: Hello World Serial Program Output\\t 3.Hello World Parallel Program Output \n");
		printf("########################\n");

		printf("Enter your choice: \n");
		scanf_s("%d", &choice);

		switch(choice)
		{
		case0:
			{
				printf("You opted to exit program: \n");
				exit(0);
			}
		case1:
			{
				printf("This is output of Hello World! Serial Program: \n");
				fn_helloworld_srl();
				break;
			}
		case2:
			{
				printf("This is output of Hello World! Parallel: \n");
				fn_helloworld_prl();
				break;
			}
		default:
		{
			printf("Opted Wrong Choice: \n");
			break;

		}



		}
	}

	return 0;
}


