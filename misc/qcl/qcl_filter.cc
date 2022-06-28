#include <iostream.h>

int main() {
  char c;
  bool first=true;
  while(1) {
    if(cin.get(c)) {
      if(first) {
        cout << "\2verbatim:";
        first=false;
      }
      switch(c) {
        case '\1': cout << "\2channel:prompt\5\2latex:\\red\\tt "; break;
        case '\2': cout << "\\ \5\5" << flush; first=true; break;
        case '\3': cout << "\2latex:$"; break;
        case '\4': cout << "$\5"; break;
        case '\5': cout << "\\magenta|"; break;
        case '\6': cout << "{>}\\black "; break;
        case '\7': cout << "\2latex:\\tt\\red!\\ "; break;
        case '\10': cout << "\n\5"; break;
        default: cout << c;
      }
    } else {
      if(first) cout << "\2verbatim:";
      cout << "\2latex:\\red\\tt The end\5\5";
      return 0;
    }
  }
}
