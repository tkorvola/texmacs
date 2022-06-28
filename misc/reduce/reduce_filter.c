#include <stdio.h>

int main()
{ int c;
  /* first */
  fputs("\2verbatim:",stdout);
  while(1)
  { c=getchar();
    if (c==1) break;
    if (c>=' ' || c=='\n') putchar(c);
  }
  /* other */
  while(1)
  { /* prompt */
    fputs("\2channel:prompt\5\2latex:\\red ",stdout);
    while(1)
    { c=getchar();
      if (c==2) break;
      if (c>=' ') putchar(c);
    }
    fputs(" \\black\5\5",stdout);
    fflush(stdout);
    /* main output loop */
    fputs("\2latex:$\\displaystyle ",stdout);
    while(1)
    { c=getchar();
      if (c==EOF) break;
      if (c==1) break;
      if (c>=' ') putchar(c);
    }
    putchar('$');
    if (c==EOF) break;
  }
  fputs("\\\\\\red The end\\black\5",stdout);
}
