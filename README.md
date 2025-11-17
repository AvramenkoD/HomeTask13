# Домашнее задание к работе 13

## Условие задачи
Составить программу, которая во введенной пользователем строке определяет среднюю длину слова.
---
## 1. Алгоритм и блок схема

### Алгоритм
1. **Начало**
2. Объявить переменные.
3. Запросить у пользователя строку.
4. Выделяем первую подстроку до разделителя.
5. В цикле пока подстрока существует запоминаем длину строки (с вычетом знака препинания) и увеличиваем счётчик количества слов, выделяем новую подстроку.
6. Выводим общую длину слов - нуль-терминатор / кол-во слов.
7. **Конец**

### Блок-схема
![Блок-схема алгоритма](Lab13_schema.png)

 [Ссылка на блок-схему](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=Lab13_schema.drawio&dark=auto#Uhttps%3A%2F%2Fdrive.google.com%2Fuc%3Fid%3D14X3n0wA3XWh_-W1OA0BM36FnDY4kS1X_%26export%3Ddownload)

 ## 2. Реализация программы

```c
﻿#include <stdio.h>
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
```
# 3. Результаты работы программы
Enter string: asd asd asd.

3 3

Для продолжения нажмите любую клавишу . . .
# 4. Информация о разработчике
Авраменко Дмитрий бИПТ-251
