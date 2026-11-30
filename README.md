# Домашнее задание к работе 12
## Условие задачи
<img width="1007" height="769" alt="image" src="https://github.com/user-attachments/assets/39f367a6-8a78-4568-91ae-c7db870dd8d4" />

<img width="1102" height="436" alt="image" src="https://github.com/user-attachments/assets/9bdcc220-85c4-41b6-9a74-bb00332db49f" />

## Алгоритм и блок-схема
### Алгоритм
1. Начало.
2. Объявить структуру `Book` с полями: название, автор, год издания, количество страниц, жанр, количество экземпляров.
3. Создать массив `books` для хранения данных трёх книг.
4. Ввести данные трёх книг с помощью функции `InputBook()`: название, автор, год издания, количество страниц, жанр, количество экземпляров.
5. Вызвать функцию `writefile("books.txt", books, SIZE)` для записи данных всех трёх книг в текстовый файл.
6. В функции `writefile()` открыть файл `books.txt` в режиме записи. Если файл не удалось открыть, вывести сообщение об ошибке и завершить функцию с результатом `0`.
7. Если файл успешно открыт, последовательно записать в него все поля каждой книги с помощью `fprintf()`, разделяя данные поясняющими надписями и символами-разделителями.
8. Закрыть файл с помощью `fclose()` и вернуть значение `1`.
9. Если функция `writefile()` вернула `0`, завершить программу с кодом `1`. Иначе вывести сообщение «Данные записаны в файл `books.txt`».
10. Конец.

### Блок-схема

<img width="887" height="858" alt="image" src="https://github.com/user-attachments/assets/6effd642-2caf-468c-b26e-d850601c1742" />

[Ссылка на блок-схему](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=lab12_flowchart.drawio&dark=auto#R%3Cmxfile%3E%3Cdiagram%20id%3D%22lab12-flow%22%20name%3D%22%D0%90%D0%BB%D0%B3%D0%BE%D1%80%D0%B8%D1%82%D0%BC%22%3E7Vxtc9o4EP41zCQfyljy%2B8dAoJeZXKfT9KbpfblxQYAvxqJGFLhff5It%2BQ1jG%2FxSAqYdR1pLsqV9tLtaad2Th8vdR89aLf7EU%2BT0oDTd9eTHHoRA1zX6h1H2nCLpSkCZe%2FaU0yLCi%2F0fEgU5dWNP0TpRkGDsEHuVJE6w66IJSdAsz8PbZLEZdpJPXVlzdEB4mVjOIfWbPSULTgWaGd34A9nzhXi0pvIOLi1RmndlvbCmeBsjyaOePPQwJkFquRsihw2fGJig3vjI3fDNPOSSMhVUZbjVvv20F9vXL6%2Bjj18Xw3%2F2H4BuHLbDm16TvRgGD2%2FcKWINST15sF3YBL2srAm7u6Wcp7QFWTo0B2hyhl3COQlUlrcdZ4gd7FGCw4bqw9Ty3u56UB77vx4csvQD%2B3dPy6%2BJh9%2BQqEFvSf6Pt5zdEi%2FitxSk71NvovD82FraDoPjV3tJkQWlT2hLr1%2Fw0nJpkaDrvyxnw7v%2B8vT3iFL8jCT3oObQURr88Ghq7qcwflv31IFfTn3k9ZFH0C42mpwlHxFeIuLtaZFFDDWaGlTbRhCDGocNb8Uwlb6pA8lQoWoAld1id8W8grLWhxI0NBlohgRV3qDF4T8PnxsBhCY4Rk7Ci9nhJRcvdggW6SwsqNIBFoCcxIKpmnlYkNvCgiGVwsICL39s1jeJA6hZS9ZLX2ZQQihMxmdhw8zAhp7ChpyLDQW0hY0M%2FXSIDaoTVyxJS1mOgxw896wlHaoV8ugoE%2BSl732ObtwWnISasX0dwyXMk7vakAG9c3dfm95J4QlQgPUl6TigoNHXWwEU7BRPkcAZ%2BP%2BbUToAKrlAUBWT3o6AoDQGBLmTLHXiZuvRztIuIPoY7ecGh0Ztn%2BxIRPIfLQViyE8yXXae2NEP0RaqNt6KJtAXg1djgFI6yZKLkBleIfdu5lpLFLA%2BQsU2hpAzdVAGGNQUGNRcyaNpUkuSR%2B3s3aMgwRvC7RLfNPn01%2FNzw5aukmvp6kpbqNA78fG7V8RFxonemogo5067TRGRuSRes0YbFRQAwlxwGGoSHHpj4CjlO%2Bss19J2ycqzXTK781VPZJ0Gi%2BT6VsQpawQo%2BStiQ4N9tQ04meXcbzeteBpdEatyLhBMvSW5Ypbytd0wEGYTB68RkxP3hxs4HiIbz6UVwFlAyVrMgiRQDDPXUjW0tnBSzoV2m8ZJ5Aa5j69jpIYXMbmmCX18W9Ao5VS7YRFSUUpkeTmkJBRUXc2FAlBbgkIpd1hnpZZFTo9OFjqm9DqQ%2FOujuIKeMfDTKhMyLKHHio39q%2BEXA8nqfkVeBfoJSok%2FwvSv51k%2BJRxyAGq5YguAtsQWP1%2BEpgfHePLAy4q%2F8Cz2yALPsWs5o4g6SEq6qMwzxiuO0n8RIXsODmtDcBLDyJ0%2BsPNHNPvDwZO3gDS2nTjIC6B0MA9ORG%2FQb2J5c0TyRlGcAYqDNhMmHnIsYv9KDnUWV3nVz5iuz2KwoVBImj5QEtvRybbWeONNEK%2BeAkn4PlVwo5%2BAG%2F9dyoxfh7CiU0P1Iayi3DBq5b%2FZ8T%2Bf%2F%2BKk0MXw36yT%2F6J318z%2FbEurNP%2FBIf%2FjZlF5LHBVQu0LAMorIFEEz2Zr1IhKCa35miDVGS1FkIIXJVLChWFN%2FIcd%2F9%2BVSqFWbKdSWlUpcrZKeeQrarYk%2Fs2IkGtFhHz9iKgoEZQLkwhKrfxXOv4X8F%2B9MP6rJ%2FD%2F3XOV9sjbv7J36ofZ7%2FwV%2FczjLpHb81xD%2BiEc2RqXHFATJzgqLTkO%2FGL%2BSTZNU0xosJ%2FYpgsPLxmpQ%2FVHvGMH7WoabddMNmYK1yw0%2FV%2FKNRuMa2OONyid4rAtkonXNHt2NolNHpr7Lp5G09HUYZnimVNNjpoZllUT7mBNnKNRAiimkWrkIrVhFzGUanURiyn8%2FpHamD2vX7w9X6vTWPT3mhFR0Z6rfVuqIv%2FrdRrfwKZRRYmQsWl0ngVXPxZAvd7ebgOpyCa5MG%2Bf2Huoh%2F%2FmDXj7rksXgHq9vZ0uKJr%2FR1bzl2Mdglq9vebVrGwb0wgXtv8HavX2it5dM%2F8rSoQj%2Bz9VjhRIWh3%2BvdpcEOAUB3IHqeqQythAujAlU6f7NOzv%2B0dE%2FZsPlZQTBJXOO0YCCUJYIJDoUFr7WIEVE0%2FrDHklzuDKRvIMLhRnDY7tIgAp9S2OdA2aCN7iaP3UE5Uw4DbZuaY3H0CtLl3zajbkr3L2FG1HnDpxNP12502pjxrQluzVmoG8ILzHDx16ctf2FLW3rDg1hijPEgjibeKxOkEYz4hXOi3eRhz1ikcJClr4UT%2F28c8EGEAYjdyAlVHqOwW3wO8HztcobCuwArXGOK2kZEZ4rrh%2BNpc7jtIF%2Bp0U6Dfy8WGI2D16DWL3HsSyVBKQ8hcT%2FBZNSyIeMKQHoX%2FjXk58X6JNRRDDWoURhUZOOPx5H%2BvJCIeXU99NUEES48A4Q5TRbPTp7EDTRZ8gl0f%2FAw%3D%3D%3C%2Fdiagram%3E%3C%2Fmxfile%3E)
## Реализация программы
Программа написана на языке C++
```c++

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
```
## Результат работы программы
```
--- Ввод данных о книгах ---

Книга 1:
Название: Война и мир
Автор: Толстой
Год издания: 1856
Количество страниц: 365
Жанр: роман
Количество экземпляров: 8

Книга 2:
Название: Золотая рыбка
Автор: Пушкин
Год издания: 1721
Количество страниц: 76
Жанр: сказка
Количество экземпляров: 0

Книга 3:
Название: Мастер и маргарита
Автор: булгаков
Год издания: 1915
Количество страниц: 224
Жанр: роман
Количество экземпляров: 12

Данные записаны в файл books.txt

```
Содержимое файла `books.txt`:
```
Название: Война и мир ; Автор: Толстой ; Год: 1856 ; Страниц: 365 ; Жанр: роман ; Экземпляров: 8
Название: Золотая рыбка ; Автор: Пушкин ; Год: 1721 ; Страниц: 76 ; Жанр: сказка ; Экземпляров: 0
Название: Мастер и маргарита ; Автор: булгаков ; Год: 1915 ; Страниц: 224 ; Жанр: роман ; Экземпляров: 12
```
## Информация о разработчике
```
Имя: Харитонов Дмитрий Олегович
Группа: бИЦТ-261
Вариант: 28
```
