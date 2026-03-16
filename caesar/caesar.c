#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

string calc(string phrase);
bool only_digits(string object);
char rotate(char a, int b);

int main(int argc, string argv[])
{
    // This checks if there are two arguments and if the second argument is just a number
    if (argc == 2 && only_digits(argv[1]) == true)
    {
        // Converting the second argument to int to use in the function
        int argvint = atoi(argv[1]);
        string phrase = get_string("plaintext: ");
        // Notice how this isn't in the loop ? typeshitttt
        printf("ciphertext: ");
        // This is where the rotate function does its job
        for (int i = 0, len = strlen(phrase); i < len; i++)
        {
            phrase[i] = rotate(phrase[i], argvint);
            printf("%c", phrase[i]);
        }
        printf("\n");
        return 0;
    }
    else
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
}

char rotate(char a, int b)
{
    int ci = 0;
    char cipher;
    if (islower(a))
    {
        a = a - 'a'; // This is our way of turning Ascii numbers to alphabetical index : 65 - 65 = 0
        ci = (a + b) % 26; // 0 + (let say key is 1) % 26 = 1
        cipher = ci + 'a'; // We then turn it back to ascii: cipher = 1 + 65 = 66, so this will print B
    }
    else if (isupper(a))
    {
        a = a - 'A';
        ci = (a + b) % 26;
        cipher = ci + 'A';
    }
    else
    {
        cipher = a;
    }
    return cipher;
}

// function to check if the key is digits only
bool only_digits(string object)
{
    for (int i = 0, len = strlen(object); i < len; i++)
    {
        if (object[i] < '0' || object[i] > '9')
        {
            return false;
        }
    }
    return true;
}
