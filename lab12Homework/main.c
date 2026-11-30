#include <stdio.h>
#include <locale.h>
#include <windows.h>
#define SIZE 3

struct book {
    char title[100];
    char author[100];
    int publication_year;
    int pages;
    char genre[50];
    int quantity;
};
typedef struct book Book;

Book InputBook(void);
int writefile(char* fname, Book* books, int size);

int main(void) {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    Book books[SIZE];

    printf("--- Ввод данных о книгах ---\n");
    for (int i = 0; i < SIZE; i++) {
        printf("\nКнига %d:\n", i + 1);
        books[i] = InputBook();
    }

    if (writefile("books.txt", books, SIZE) == 0) {
        return 1;
    }

    printf("\nДанные записаны в файл books.txt\n");
    return 0;
}

Book InputBook(void) {
    Book b;
    printf("Название: ");
    scanf(" %[^\n]%*c", b.title);
    printf("Автор: ");
    scanf("%[^\n]%*c", b.author);
    printf("Год издания: ");
    scanf("%d", &b.publication_year);
    printf("Количество страниц: ");
    scanf("%d", &b.pages);
    printf("Жанр: ");
    scanf(" %[^\n]%*c", b.genre);
    printf("Количество экземпляров: ");
    scanf("%d", &b.quantity);
    return b;
}

void ReplaceSpaces(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            str[i] = '_';
        }
    }
}

int writefile(char* fname, Book* books, int size) {
    FILE* out;
    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }

    for (int i = 0; i < size; i++) {
        Book b = books[i];
        fprintf(out, "Название: %s ; Автор: %s ; Год: %d ; Страниц: %d ; Жанр: %s ; Экземпляров: %d\n",
            b.title, b.author, b.publication_year, b.pages, b.genre, b.quantity);
    }

    fclose(out);
    return 1;
}