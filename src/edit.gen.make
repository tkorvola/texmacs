
#object-option -Wall -Wno-return-type

#object <edit_main.o>
#include <Interface/edit_cursor.gen.cc>
#include <Interface/edit_interface.gen.cc>
#include <Interface/edit_keyboard.gen.cc>
#include <Interface/edit_mouse.gen.cc>
#include <Interface/edit_footer.gen.cc>
#include <Editor/edit_typeset.gen.cc>
#include <Editor/edit_main.gen.cc>
#include <Replace/edit_select.gen.cc>
#include <Replace/edit_search.gen.cc>
#include <Replace/edit_spell.gen.cc>
#code
#define init<tree> tree(UNINIT)
#import hashmap (string,tree)
#undef init<tree>
#import code_edit_cursor
#import code_edit_interface
#import code_edit_keyboard
#import code_edit_mouse
#import code_edit_footer
#import code_edit_typeset
#import code_edit_main
#import code_edit_select
#import code_edit_search
#import code_edit_spell
#endobject

#object <edit_modify.o>
#include <Modify/edit_modify.gen.cc>
#include <Modify/edit_text.gen.cc>
#include <Modify/edit_delete.gen.cc>
#include <Modify/edit_math.gen.cc>
#include <Modify/edit_table.gen.cc>
#include <Modify/edit_dynamic.gen.cc>
#include <Process/edit_aux.gen.cc>
#include <Process/edit_session.gen.cc>
#code
#import code_edit_modify
#import code_edit_text
#import code_edit_delete
#import code_edit_aux
#import code_edit_session
#import code_edit_math
#import code_edit_table
#import code_edit_dynamic
#endobject

#library <libedit>
#option +X-Window +dl
#uses <basic>
#uses <resource>
#uses <window>
#uses <convert>
#uses <typeset>
#object <edit_modify.o>
#object <edit_main.o>
#endlibrary
