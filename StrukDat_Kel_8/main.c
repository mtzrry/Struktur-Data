#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int main() {
    /* Stack Char */
    StackChar sChar;
    initChar(&sChar);
    char ekspresi[] = "{[(a+b)*c]-d}";
    printf("Ekspresi: %s\n", ekspresi);
    for (int i = 0; ekspresi[i] != '\0'; i++) {
        char c = ekspresi[i];
        if (c == '(' || c == '[' || c == '{') pushChar(&sChar, c);
        else if (c == ')' || c == ']' || c == '}') {
            char top = popChar(&sChar);
            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{')) {
                printf(" -> Kurung tidak valid!\n");
                return 0;
            }
        }
    }
    if (isEmptyChar(&sChar)) printf(" -> Kurung valid!\n\n");
    else printf(" -> Kurung tidak valid!\n\n");

    /* Stack String (Undo/Redo) */
    StackStr undo, redo;
    initStr(&undo); initStr(&redo);
    pushStr(&undo, "Ketik 'Hello'");
    pushStr(&undo, "Tambah ' World'");
    pushStr(&undo, "Hapus karakter terakhir");

    printf("Undo/Redo:\n");
    printf("Undo 1...\n"); doUndo(&undo, &redo);
    printf("Undo 2...\n"); doUndo(&undo, &redo);
    printf("Redo 1...\n"); doRedo(&undo, &redo);

    char *topstr = peekStr(&undo);
    if (topstr != NULL)
        printf("Sisa stack Undo (top terakhir): %s\n\n", topstr);
    else
        printf("Sisa stack Undo: <kosong>\n\n");

    /* Stack Double (postfix eval) */
    StackDouble sNum; initDouble(&sNum);
    pushDouble(&sNum, 5);
    pushDouble(&sNum, 1);
    pushDouble(&sNum, 2);
    double b = popDouble(&sNum);
    double a = popDouble(&sNum);
    pushDouble(&sNum, a + b);
    pushDouble(&sNum, 4);
    b = popDouble(&sNum);
    a = popDouble(&sNum);
    pushDouble(&sNum, a * b);
    b = popDouble(&sNum);
    a = popDouble(&sNum);
    pushDouble(&sNum, a + b);
    pushDouble(&sNum, 3);
    b = popDouble(&sNum);
    a = popDouble(&sNum);
    pushDouble(&sNum, a - b);
    printf("Evaluasi Postfix: 5 1 2 + 4 * + 3 - = %.0f\n", popDouble(&sNum));

    return 0;
} 


