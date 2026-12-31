#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char text[500];
    int characters = 0;
    int vowels = 0;
    int consonants = 0;
    int words = 0;
    int inWord = 0;
    int i;

    printf("Enter a line of text: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;

    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++)
    {
        unsigned char character = (unsigned char)text[i];

        characters++;
        if (isalpha(character))
        {
            int lowerCharacter = tolower(character);
            if (lowerCharacter == 'a' || lowerCharacter == 'e' ||
                lowerCharacter == 'i' || lowerCharacter == 'o' ||
                lowerCharacter == 'u')
                vowels++;
            else
                consonants++;
        }

        if (isspace(character))
            inWord = 0;
        else if (!inWord)
        {
            words++;
            inWord = 1;
        }
    }

    printf("Total characters (excluding the newline): %d\n", characters);
    printf("Total vowels: %d\n", vowels);
    printf("Total consonants: %d\n", consonants);
    printf("Total words: %d\n", words);

    return 0;
}
