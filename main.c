#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

#include "sdb.h"

int main()
{
	int err = 0;
	int count = 0;
	char *file = "data.bin";
	struct student *s = NULL;
	struct student *data = NULL;

	int action = 0;
	printf("What do you want to do:\n"
		"  enter new student data (1)\n"
		"  read saved records (2)\n"
		"> ");
	fflush(stdout);
	scanf("%d", &action);

	switch (action) {
	case 1:
		printf("Please give a number of students you want to enter > ");
		fflush(stdout);
		scanf("%d", &count);

		s = (struct student *)malloc(sizeof(struct student) * count);
		if (!s) {
			printf("memory allocation failed!\n");
			return -1;
		}

		data_input(s, count);
		data_show(s, count);

		printf("press 1 if you want to save to file > ");
		fflush(stdout);
		scanf("%d", &action);
		if (action == 1)
			err = data_save(file, s, count);

		break;
	case 2:
		int read_count = 0;
		read_count = data_read(file, &data);
		printf("read %d student records from %s\n", read_count, file);

		data_show(data, read_count);

		break;
	default:
		printf("unknown action chosen!\n");
	}

exit:
	free(s);
	if (data)
		free(data);

	return err;
}
