// Given two strings s1 and s2 consisting of lowercase characters, the task is to check whether the two given 
// strings are anagrams of each other or not. An anagram of a string is another string that contains the same 
// characters, only the order of characters can be different. 
// Input: s1 = “geeks” s2 = “kseeg” 
// Output: true 
// Explanation: Both the strings have the same characters with same frequency. So, they are anagrams.
#include <stdio.h>
#include <string.h>

void sortString(char str[]) {
    int n = strlen(str);
    char temp;

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(str[j] > str[j+1]) {
                temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
        }
    }
}

void main() {
    char s1[100], s2[100];

    printf("Enter first string: ");
    gets(s1);

    printf("Enter second string: ");
    gets(s2);

    if(strlen(s1) != strlen(s2)) {
        printf("Not Anagram");
    }
    sortString(s1);
    sortString(s2);

    if(strcmp(s1, s2) == 0){
        printf("Anagram");
    }
    else{
        printf("Not Anagram");
    }
}
