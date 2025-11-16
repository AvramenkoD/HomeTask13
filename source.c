#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define SIZE 256
int main()
{
	char string[SIZE];
	char sep[1] = " ";
	char* token;
	int allLen = 0,cnt = 0, len;

	printf("Enter string: ");
	fgets(string, SIZE, stdin);

	token = strtok(string, sep);

	while (token != NULL)
	{
		len = strlen(token);

		cnt++;

		if (len > 0 && ispunct(token[len - 1]))
			len--;
		allLen += len;

		token = strtok(NULL, sep);
	}
	printf("%d %f", cnt,(float)(allLen-1)/cnt);

	system("pause");
}