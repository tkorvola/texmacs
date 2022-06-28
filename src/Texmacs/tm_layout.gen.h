
/******************************************************************************
* MODULE     : tm_layout.gen.h
* DESCRIPTION: Layout of TeXmacs windows, menus, icons, etc.
* COPYRIGHT  : (C) 1999  Joris van der Hoeven
*******************************************************************************
* This software falls under the GNU general public license and comes WITHOUT
* ANY WARRANTY WHATSOEVER. See the file $TEXMACS_PATH/LICENSE for more details.
* If you don't have this file, write to the Free Software Foundation, Inc.,
* 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
******************************************************************************/

#include <server.gen.h>

#module tm_layout
#import server

class tm_layout_rep: virtual public server_rep {
public:
  tm_layout_rep ();
  ~tm_layout_rep ();

  /* menus */
  void menu_widget (scheme_tree p, widget& w);
  void menu_main (scheme_tree p);
  void menu_icons (int which, scheme_tree p);
  void menu_icons_on (int which, bool flag);
  bool menu_icons_status (int which);
};

#endmodule // tm_layout
