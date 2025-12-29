#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");

    FILE* inputFile, * outputFile;
    char outputFilename[100];
    char buffer[1024]; 
    int lineNumber = 1; 

        inputFile = fopen("winter.txt", "r");
    if (inputFile == NULL) {
        printf("Ошибка: Не удалось открыть файл 'winter.txt'.\n");
        printf("Убедитесь, что файл существует в той же папке, что и программа.\n");
        return 1;
    }

    printf("Введите имя нового файла для сохранения результата (например, result.txt): ");
    scanf("%99s", outputFilename);

    outputFile = fopen(outputFilename, "w");
    if (outputFile == NULL) {
        printf("Ошибка: Не удалось создать файл '%s'.\n", outputFilename);
        fclose(inputFile);
        return 1;
    }

    //Построчное чтение и запись с нумерацией (Вариант 12)
    while (fgets(buffer, sizeof(buffer), inputFile) != NULL) {
        fprintf(outputFile, "%d. %s", lineNumber, buffer);
        lineNumber++;
    }

    fclose(inputFile);
    fclose(outputFile);

    printf("Готово! Текст обработан и сохранен в файл '%s'.\n", outputFilename);

    return 0;
}