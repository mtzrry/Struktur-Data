#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

/* ===== Stack Char ===== */
void initChar(StackChar* s) { s->top = -1; }
int isEmptyChar(StackChar* s) { return s->top == -1; }
int isFullChar(StackChar* s) { return s->top == MAXCHAR - 1; }
void pushChar(StackChar* s, char c) {
    if (!isFullChar(s)) s->data[++(s->top)] = c;
}
char popChar(StackChar* s) {
    if (!isEmptyChar(s)) return s->data[(s->top)--];
    return '\0';
}
char peekChar(StackChar* s) {
    if (!isEmptyChar(s)) return s->data[s->top];
    return '\0';
}

/* ===== Stack String ===== */
char *peekStr(StackStr* s) {
    if (!isEmptyStr(s)) return s->data[s->top];
    return NULL;
}

void initStr(StackStr* s) { s->top = -1; }
int isEmptyStr(StackStr* s) { return s->top == -1; }
int isFullStr(StackStr* s) { return s->top == MAXSTR - 1; }
void pushStr(StackStr* s, char* val) {
    if (!isFullStr(s)) s->data[++(s->top)] = val;
}
int popStr(StackStr* s, char** out) {
    if (!isEmptyStr(s)) { *out = s->data[(s->top)--]; return 1; }
    return 0;
}
int doUndo(StackStr* Undo, StackStr* Redo) {
    char *val;
    if (popStr(Undo, &val)) { pushStr(Redo, val); return 1; }
    return 0;
}
int doRedo(StackStr* Undo, StackStr* Redo) {
    char *val;
    if (popStr(Redo, &val)) { pushStr(Undo, val); return 1; }
    return 0;
}

/* ===== Stack Double ===== */
void initDouble(StackDouble* s) { s->top = -1; }
int isEmptyDouble(StackDouble* s) { return s->top == -1; }
int isFullDouble(StackDouble* s) { return s->top == MAXNUM - 1; }
void pushDouble(StackDouble* s, double val) {
    if (!isFullDouble(s)) s->data[++(s->top)] = val;
}
double popDouble(StackDouble* s) {
    if (!isEmptyDouble(s)) return s->data[(s->top)--];
    return 0;
}
double peekDouble(StackDouble* s) {
    if (!isEmptyDouble(s)) return s->data[s->top];
    return 0;
}
