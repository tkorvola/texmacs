
#object-option -Wall -Wno-return-type

#object <glue.o>
#option +guile
#include <Glue/glue.gen.cc>
#include <Glue/glue_basic.gen.cc>
#include <Glue/glue_editor.gen.cc>
#include <Glue/glue_server.gen.cc>
#code
#import code_glue
#import code_glue_basic
#import code_glue_editor
#import code_glue_server
#endobject

#object <evaluate.o>
#option +guile
#include <Scheme/evaluate.gen.cc>
#code
#import code_evaluate
#endobject

#library <libglue>
#option +guile
#uses <basic>
#uses <resource>
#uses <window>
#uses <convert>
#uses <typeset>
#object <glue.o>
#object <evaluate.o>
#endlibrary
