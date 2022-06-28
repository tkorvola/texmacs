
#object-option -Wall -Wno-return-type

#object <server.o>
#include <editor.gen.h>
#include <array.gen.cc>
#include <Configure/tm_config.gen.cc>
#include <Data/tm_data.gen.cc>
#include <Data/tm_file.gen.cc>
#include <Layout/tm_button.gen.cc>
#include <Layout/tm_menus.gen.cc>
#include <Layout/tm_widget.gen.cc>
#include <Scheme/tm_scheme.gen.cc>
#include <Server/tm_server.gen.cc>
#code
#define no_tree_converter<editor>
#import editor
#import code_array(editor)
#import code_tm_config
#import code_tm_data
#import code_tm_file
#import code_tm_button
#import code_tm_menus
#import code_tm_widget
#import code_tm_scheme
#import code_tm_server
#endobject

#object <texmacs.o>
#include <Texmacs/texmacs.gen.cc>
#code
#import code_texmacs
#endobject

#library <libserver>
#option +X-Window +guile +dl
#uses <basic>
#uses <resource>
#uses <window>
#uses <convert>
#uses <typeset>
#uses <edit>
#uses <glue>
#object <server.o>
#endlibrary

#binary <texmacs.bin>
#option +X-Window +guile +dl
#uses <basic>
#uses <resource>
#uses <window>
#uses <convert>
#uses <typeset>
#uses <edit>
#uses <glue>
#uses <server>
#object <texmacs.o>
#endbinary
