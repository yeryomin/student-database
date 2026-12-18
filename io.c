#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

#include "sdb.h"

void data_input(struct student *data, int count)
{
	int idx = 0;

	while(count-- > 0) {
		printf("Enter student data (%d) > ", idx);
		fflush(stdout);
		scanf("%20s %20s %d %10s",
			(data + idx)->name,
			(data + idx)->last_name,
			&(data + idx)->course,
			(data + idx)->group
		);
		idx++;
	}
}

void data_show(struct student *data, int count)
{
	int idx = 0;

	printf( "Name                |"
		"Last name           |"
		"Course  |"
		"Group\n");

	while(count-- > 0) {
		printf("%-20s|%-20s|%-8d|%-10s\n",
			(data + idx)->name,
			(data + idx)->last_name,
			(data + idx)->course,
			(data + idx)->group
		);
		idx++;
	}
}
