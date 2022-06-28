
#object-option -Wall -Wno-return-type

#object <bitmap_fonts.o>
#include <Bitmap_fonts/bitmap_char.gen.cc>
#include <Bitmap_fonts/bitmap_font.gen.cc>
#include <Bitmap_fonts/shrink.gen.cc>
#include <Bitmap_fonts/bitmap_ops.gen.cc>
#code
#import code_bitmap_char
#import code_bitmap_font
#import code_shrink
#import code_bitmap_ops
#endobject

#object <dictionaries.o>
#include <Dictionaries/dictionary.gen.cc>
#code
#import code_dictionary
#endobject

#object <encodings.o>
#include <Translators/translator.gen.cc>
#include <Encodings/encoding.gen.cc>
#code
#import code_translator
#import code_encoding
#endobject

#object <fonts.o>
#include <Fonts/font.gen.cc>
#include <Fonts/tex_font.gen.cc>
#include <Fonts/tex_rubber_font.gen.cc>
#include <Fonts/ps_font.gen.cc>
#include <Fonts/math_font.gen.cc>
#include <Fonts/virtual_font.gen.cc>
#include <Fonts/find_font.gen.cc>
#code
#import code_font
#import code_tex_font
#import code_tex_rubber_font
#import code_ps_font
#import code_math_font
#import code_virtual_font
#import code_find_font
#endobject

#object <languages.o>
#include <Languages/language.gen.cc>
#include <Languages/hyphenate.gen.cc>
#include <Languages/verb_language.gen.cc>
#include <Languages/text_language.gen.cc>
#include <Languages/math_language.gen.cc>
#code
#import code_language
#import code_hyphenate
#import code_verb_language
#import code_text_language
#import code_math_language
#endobject

#object <texresources.o>
#include <Tex/load-pk.gen.cc>
#include <Tex/load-tfm.gen.cc>
#include <Tex/load-tex.gen.cc>
#code
#import code_load_pk
#import code_load_tfm
#import code_load_tex
#endobject

#library <libresource>
#option -lm
#uses <basic>
#object <bitmap_fonts.o>
#object <dictionaries.o>
#object <encodings.o>
#object <fonts.o>
#object <languages.o>
#object <texresources.o>
#endlibrary
