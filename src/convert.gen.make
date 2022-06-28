
#object-option -Wall -Wno-return-type

#object <conv_tex.o>
#include <Tex/inittex.gen.cc>
#include <Tex/parsetex.gen.cc>
#include <Tex/fromtex.gen.cc>
#include <Tex/totex.gen.cc>
#code
#import code_inittex
#import code_parsetex
#import code_fromtex
#import code_totex
#endobject

#object <conv_thomas.o>
#include <Thomas/thomas.gen.cc>
#code
#import code_thomas
#endobject

#object <conv_html.o>
#include <Html/parsehtml.gen.cc>
#include <Html/fromhtml.gen.cc>
#code
#import code_parsehtml
#import code_fromhtml
#endobject

#object <conv_verbatim.o>
#include <Verbatim/verbatim.gen.cc>
#code
#import code_verbatim
#endobject

#object <connect.o>
#option -I$(tmsrc)/include
#include <connect.gen.h>
#include <Connect/input.gen.cc>
#include <Connect/connect.gen.cc>
#include <Connect/pipes.gen.cc>
#include <Lisp/tm_lisp.gen.cc>
#code
#import connect
#import code_input
#import code_connect
#import code_pipes
#import code_tm_lisp
#endobject

#library <libconvert>
#option +X-Window +dl
#uses <basic>
#uses <resource>
#uses <window>
#uses <typeset>
#object <conv_tex.o>
#object <conv_thomas.o>
#object <conv_html.o>
#object <conv_verbatim.o>
#object <connect.o>
#endlibrary
