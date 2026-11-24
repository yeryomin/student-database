struct __attribute__((__packed__)) student {
	char name[20];
	char last_name[20];
	unsigned int course;
	char group[10];
};

void data_input(struct student *data, int count);
void data_show(struct student *data, int count);
int data_save(const char *file, struct student *data, int count);
int data_read(const char *file, struct student **data);
