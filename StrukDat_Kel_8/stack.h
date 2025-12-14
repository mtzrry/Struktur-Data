#ifndef STACK_H
#define STACK_H

#include <stddef.h>  /* untuk NULL (opsional) */

/* STACK KARAKTER */
#define MAXCHAR 256
typedef struct {
    char data[MAXCHAR];
    int top;
} StackChar;
void initChar(StackChar *s);
int isEmptyChar(StackChar *s);
int isFullChar(StackChar *s);
void pushChar(StackChar *s, char c);
char popChar(StackChar *s);
char peekChar(StackChar *s);

/* STACK STRING (Undo–Redo) */
#define MAXSTR 50
typedef struct {
    char *data[MAXSTR];
    int top;
} StackStr;
void initStr(StackStr *s);

/* <<< PERBAIKAN: return type harus char* bukan char >>> */
char *peekStr(StackStr *s);

int isEmptyStr(StackStr *s);
int isFullStr(StackStr *s);
void pushStr(StackStr *s, char *val);
int popStr(StackStr *s, char **out);
int doUndo(StackStr *Undo, StackStr *Redo);
int doRedo(StackStr *Undo, StackStr *Redo);

/* STACK DOUBLE */
#define MAXNUM 100
typedef struct {
    double data[MAXNUM];
    int top;
} StackDouble;
void initDouble(StackDouble *s);
int isEmptyDouble(StackDouble *s);
int isFullDouble(StackDouble *s);
void pushDouble(StackDouble *s, double val);
double popDouble(StackDouble *s);
double peekDouble(StackDouble *s);

#endif
