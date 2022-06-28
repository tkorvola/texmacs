#include <stdio.h>

int main()
{ int c,first;
  /* first */
  fputs("\2verbatim:",stdout);
  first=1;
  while (1)
  { c=getchar();
    if (c==3) break;
    putchar(c);
    first=0;
  }
  if (first) fputs("\2latex:\\red MuPAD\\black\5",stdout);
  /* other */
  while (1)
  { /* prompt */
    fputs("\2channel:prompt\5\2latex:\\red$\\gg$ \\black\5\5",stdout);
    fflush(stdout);
    /* main output loop */
    first=1;
    c=getchar();
    while (1)
    { if (c==EOF) break;
      if (first)
      { fputs("\2verbatim:",stdout);
        first=0;
      }
      if (c==3) break;
      else if (c==1)
      { fputs("\2latex:$\\displaystyle ",stdout);
        c=getchar();
        while (1)
        { if (c==2) { fputs("$\5",stdout); c=getchar(); break; }
          if (c>=' ') putchar(c);
          c=getchar();
        }
      }
      else putchar(c);
      c=getchar();
    }
    if (c==EOF) break;
  }
  if (first) fputs("\2verbatim:",stdout);
  fputs("\2latex:\\red The end\\black\5\5",stdout);
}
