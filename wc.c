#include<stdio.h>
#include<string.h>

int count_lines(char *filename);
int count_words(char *filename);
int count_bytes(char *filename);

int main(int argc, char *argv[]) 
{
	if(argc < 3) {
		printf("Usage: wc filename -l -w -b\n");
		printf("-l: No of Lines\n");
		printf("-w: No of words\n");
		printf("-b: No of bytes\n");
	}
	
	char *filename = argv[1];

	for(int i = 2; i < argc; i++) {
		if(strcmp("-l", argv[i]) == 0) 
			printf("No of Lines: %d\n", count_lines(filename));
		else if(strcmp("-w", argv[i]) == 0)
			printf("No of Words: %d\n", count_words(filename));
		else if(strcmp("-b", argv[i]) == 0)
			printf("No of Bytes: %d\n", count_bytes(filename));
	}

	printf("\n");
	return 0;
}

int count_lines(char *filename) { 
	FILE *fp = fopen(filename, "r"); 
	int count = 0; 
	int c; 
	if(fp == NULL) { 
		printf("Error: Cannot find file %s\n", filename); 
		return -1; 
	} 
	
	while((c = fgetc(fp)) != EOF) { 
		if(c == '\n') 
			count++; 
	} 
	
	return count; 
}

int count_words(char *filename) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("Error: Cannot find file %s\n", filename);
        return -1;
    }

    int c;
    int count = 0;
    int in_word = 0;  

    while ((c = fgetc(fp)) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            in_word = 0; 
        } 
	else {
            if (!in_word) {
                count++;
                in_word = 1;
            }
        }
    }

    return count;
}


int count_bytes(char *filename) {
	FILE *fp = fopen(filename, "r");
	int count = 0;
	int c;

	if(fp == NULL) {
		printf("Error: Cannot find file %s\n", filename);
		return -1;
	}

	while((c = fgetc(fp)) != EOF) {
		count++;
	}

	return count;
}
