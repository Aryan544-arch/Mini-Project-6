#include <stdio.h>
#include <string.h>
#include "file.h"

int main()
{
    char str[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    while (1)
    {
        printf("\nPress:\n\n1 to Clean String\n2 to check Palindrome\n3 to find Longest Word\n4 to find First NonRepeating Character\n5 to get Character Stats\n6 to find character with highest frequency\n7 to reverse each word in string\n8 to check rotation\n9 to exit\n");
        int ch;
        printf("Enter Choice: ");
        scanf("%d", &ch);
        getchar();
        switch (ch)
        {
        case 1:
        {
            cleanString(str);
            printf("%s\n", str);
            break;
        }
        case 2:
        {
            int n = checkPalindrome(str);
            if (n == 0)
            {
                printf("Not Palindrome\n");
            }
            else
            {
                printf("Palindrome\n");
            }
            break;
        }
        case 3:
        {
            findLongestword(str);
            break;
        }
        case 4:
        {
            firstNonrepeating(str);
            break;
        }
        case 5:
        {
            charStats(str);
            break;
        }
        case 6:
        {
            mostFrequentcharacter(str);
            break;
        }
        case 7:
        {
            reverseEachword(str);
            break;
        }
        case 8:
        {
            printf("Enter Another String: ");
            char str2[100];
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';
            rotationCheck(str, str2);
            break;
        }
        case 9:
        {
            return 0;
        }
        default:
        {
            printf("Wrong Input\n");
        }
        }
    }
}