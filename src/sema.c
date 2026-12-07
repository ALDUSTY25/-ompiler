#include "ast.h"
#include <stdio.h>

/* В первой итерации семантика не мешает сборке.
   Позже сюда добавишь проверки switch: дубликаты case,
   целочисленный селектор, continue только в for и т.д. */
void sema_check(Node *p) {
  (void)p;
}