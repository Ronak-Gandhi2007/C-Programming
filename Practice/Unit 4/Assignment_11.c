#include <stdio.h>      // For input and output functions
#include <string.h>     // For string handling functions like strcmp
#include <math.h>       // Included but not used in this program
#include <stdlib.h>     // Included but not used in this program

#define MAX 1000        // Maximum size for string fields

// Structure to store book information
struct book_information{
    char title[MAX];    // Book title
    char author[MAX];   // Author name
    char genre[MAX];    // Genre of the book
    int year;           // Year of publication
};

int main(){
    int number_of_books, choice;   // Variables for number of books and sorting choice

    // Reading number of books
    scanf("%d", &number_of_books);

    // Declaring array of structures to store book details
    struct book_information books[number_of_books];

    // Reading details of each book
    for(int i = 0; i<number_of_books; i++){
        scanf("%s", books[i].title);    // Read book title
        scanf("%s", books[i].author);   // Read author name
        scanf("%s", books[i].genre);    // Read genre
        scanf("%d", &books[i].year);    // Read year of publication
    }

    // Reading user's choice for sorting criteria
    scanf("%d", &choice);

    // Temporary structure used for swapping during sorting
    struct book_information temporary;

    // Switch case to perform sorting based on user's choice
    switch(choice){

        // Case 1: Sort books by title (alphabetically)
        case 1:
            for(int i = 0; i<number_of_books-1; i++){
                int min_idx = i;    // Assume current index as minimum
                for(int j = i+1; j<number_of_books; j++){
                    // Compare titles lexicographically
                    if(strcmp(books[min_idx].title, books[j].title) > 0)
                        min_idx = j;
                }
                // Swap if a smaller title is found
                if(min_idx != i){
                    temporary = books[i];
                    books[i] = books[min_idx];
                    books[min_idx] = temporary;
                }
            }
            // Display sorted book details
            for(int i = 0; i<number_of_books; i++)
                printf("%s %s %s %d\n", books[i].title, books[i].author, books[i].genre, books[i].year);
            break;

        // Case 2: Sort books by author name
        case 2:
            for(int i = 0; i<number_of_books-1; i++){
                int min_idx = i;
                for(int j = i+1; j<number_of_books; j++){
                    // Compare author names
                    if(strcmp(books[min_idx].author, books[j].author) > 0)
                        min_idx = j;
                }
                // Swap records
                if(min_idx != i){
                    temporary = books[i];
                    books[i] = books[min_idx];
                    books[min_idx] = temporary;
                }
            }
            // Display sorted book details
            for(int i = 0; i<number_of_books; i++)
                printf("%s %s %s %d\n", books[i].title, books[i].author, books[i].genre, books[i].year);
            break;

        // Case 3: Sort books by genre
        case 3:
            for(int i = 0; i<number_of_books-1; i++){
                int min_idx = i;
                for(int j = i+1; j<number_of_books; j++){
                    // Compare genres
                    if(strcmp(books[min_idx].genre, books[j].genre) > 0)
                        min_idx = j;
                }
                // Swap records
                if(min_idx != i){
                    temporary = books[i];
                    books[i] = books[min_idx];
                    books[min_idx] = temporary;
                }
            }
            // Display sorted book details
            for(int i = 0; i<number_of_books; i++)
                printf("%s %s %s %d\n", books[i].title, books[i].author, books[i].genre, books[i].year);
            break;

        // Case 4: Sort books by year of publication
        case 4:
            for(int i = 0; i<number_of_books-1; i++){
                int min_idx = i;
                for(int j = i+1; j<number_of_books; j++){
                    // Compare publication years
                    if(books[min_idx].year > books[j].year)
                        min_idx = j;
                }
                // Swap records
                if(min_idx != i){
                    temporary = books[i];
                    books[i] = books[min_idx];
                    books[min_idx] = temporary;
                }
            }
            // Display sorted book details
            for(int i = 0; i<number_of_books; i++)
                printf("%s %s %s %d\n", books[i].title, books[i].author, books[i].genre, books[i].year);
            break;

        // Default case if invalid choice is entered
        default:
            break;
    }

    return 0;   // End of program
}