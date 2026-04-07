#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "file.h"

void cleanString(char str[])
{
    int n = strlen(str);
    int i = 0, j = 0;
    while (j < n)
    {
        while (j < n && str[j] == ' ')
        {
            j++;
        }
        while (j < n && str[j] != ' ')
        {
            str[i++] = str[j++];
        }
        if (j < n)
        {
            str[i++] = ' ';
        }
        while (j < n && str[j] == ' ')
        {
            j++;
        }
    }
    str[i] = '\0';
    return;
}

int checkPalindrome(char str[])
{
    int n = strlen(str);
    int i = 0, j = n - 1;
    while (i < j)
    {
        while (i < j && !isalpha(str[i]))
        {
            i++;
        }
        while (i < j && !isalpha(str[j]))
        {
            j--;
        }
        if (tolower(str[i]) != tolower(str[j]))
        {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

void findLongestword(char str[])
{
    int n = strlen(str);
    int count = 0, maxcount = 0, maxindex = -1, j = 0;
    while (j < n)
    {
        if (isalpha(str[j]))
        {
            count++;
        }
        else
        {
            if (count > maxcount)
            {
                maxcount = count;
                maxindex = j - count;
            }
            count = 0;
        }
        j++;
    }
    if (count > maxcount)
    {
        maxcount = count;
        maxindex = j - count;
    }
    count = 0;
    if (maxindex == -1)
    {
        printf("No Word Found\n");
        return;
    }
    for (int i = maxindex; i < maxindex + maxcount; i++)
    {
        printf("%c", str[i]);
    }
    printf("\n");
}

void firstNonrepeating(char str[])
{
    int n = strlen(str);
    int freq[256] = {0};
    for (int i = 0; i < n; i++)
    {
        freq[(unsigned char)str[i]]++;
    }
    for (int i = 0; i < n; i++)
    {
        if (freq[(unsigned char)str[i]] == 1)
        {
            printf("%c", str[i]);
            return;
        }
    }
    printf("No such character is Present\n");
}

void charStats(char str[])
{
    int n = strlen(str);
    int alpha = 0, num = 0, space = 0, special = 0, total = 0;
    int i = 0;
    while (i < n)
    {
        if (isalpha(str[i]))
        {
            alpha++;
        }
        else if (isdigit(str[i]))
        {
            num++;
        }
        else if (isspace(str[i]))
        {
            space++;
        }
        else
        {
            special++;
        }
        total++;
        i++;
    }
    printf("Total Characters: %d\nAlphabets: %d\nDigits: %d\nSpaces: %d\nSpecial Characters: %d\n", total, alpha, num, space, special);
}

void mostFrequentcharacter(char str[])
{
    int n = strlen(str);
    int freq[256] = {0};
    for (int i = 0; i < n; i++)
    {
        freq[(unsigned char)str[i]]++;
    }
    int max = 0, index;
    for (int i = 0; i < n; i++)
    {
        if (freq[(unsigned char)str[i]] > max)
        {
            max = freq[(unsigned char)str[i]];
            index = i;
        }
    }
    printf("%c\n", str[index]);
}

void reverseEachword(char str[])
{
    int n = strlen(str);
    int start = 0;
    for (int i = 0; i <= n; i++)
    {
        if (str[i] == ' ' || str[i] == '\0')
        {
            for (int j = i - 1; j >= start; j--)
            {
                printf("%c", str[j]);
            }
            if (str[i] == ' ')
            {
                printf(" ");
            }
            start = i + 1;
        }
    }
    printf("\n");
}

void rotationCheck(char str[], char str2[])
{
    if (strlen(str) != strlen(str2))
    {
        printf("Rotation Not Found\n");
        return;
    }
    char str3[100];
    strcpy(str3, str);
    strcat(str3, str);
    if (strstr(str3, str2))
    {
        printf("Rotation Found\n");
    }
    else
    {
        printf("Rotation Not Found\n");
    }
}