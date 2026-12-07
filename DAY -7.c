int lengthOfLastWord(char* s) {
    int i = 0;
    int count = 0;

    // Find the end of the string
    while (s[i] != '\0') {
        i++;
    }

    i--;

    // Skip trailing spaces
    while (i >= 0 && s[i] == ' ') {
        i--;
    }

    // Count characters in the last word
    while (i >= 0 && s[i] != ' ') {
        count++;
        i--;
    }

    return count;
}
