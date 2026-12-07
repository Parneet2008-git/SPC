Aim
To demonstrate common functions from <stdio.h>, <stdlib.h>, <string.h>, <math.h>, <ctype.h>, and <time.h> in a single program.

Code
C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <time.h>

int main() {
    /* stdio.h & string.h */
    char word[30] = "hello";
    printf("String: %s | Length: %zu\n", word, strlen(word));

    /* ctype.h */
    for (size_t i = 0; i < strlen(word); i++) {
        word[i] = (char)toupper((unsigned char)word[i]);
    }
    printf("Uppercase: %s\n", word);

    /* math.h */
    printf("Square root of 81: %.2f\n", sqrt(81.0));
    printf("2 raised to power 5: %.2f\n", pow(2.0, 5.0));

    /* time.h & stdlib.h */
    time_t now = time(NULL);
    printf("Current timestamp: %ld\n", (long)now);

    srand((unsigned int)now);
    int dice = (rand() % 6) + 1;
    printf("Dice roll (1-6): %d\n", dice);

    char num_str[] = "250";
    int parsed = atoi(num_str);
    printf("Parsed int + 50: %d\n", parsed + 50);

    return 0;
}
Output
Plaintext
String: hello | Length: 5
Uppercase: HELLO
Square root of 81: 9.00
2 raised to power 5: 32.00
Current timestamp: 1796667540
Dice roll (1-6): 4
Parsed int + 50: 300
