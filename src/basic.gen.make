
#object-option -Wall -Wno-return-type

#object <basic.o>
#include <fast_alloc.gen.cc>
#include <basic.gen.cc>
#include <string.gen.cc>
#include <tree.gen.cc>
#include <upgradetm.gen.cc>
#include <fromtm.gen.cc>
#include <totm.gen.cc>
#include <scheme.gen.cc>
#include <array.gen.cc>
#include <list.gen.cc>
#include <command.gen.cc>
#code
#import code_fast_alloc
#import code_basic
#import code_string
#import code_tree
#import code_upgradetm
#import code_fromtm
#import code_totm
#import code_scheme
#import code_list (tree)
#import code_array (int)
#import code_command
#endobject

#object <hashmaps.o>
#include <tree.gen.h>
#include <path.gen.h>
#include <hashmap.gen.cc>
#include <hashmap_extra.gen.cc>
#include <rel_hashmap.gen.cc>
#include <hashset.gen.cc>
#include <iterator.gen.cc>
#code
#import string
#import array(int)
#import path
#define no_tree_converter<pointer>
#import code_hashset (string)
#import code_hashmap (int, int)
#import code_hashmap (int, string)
#import code_hashmap (string, int)
#import code_hashmap (string, array<int>)
#import code_hashmap (string, string)
#import code_hashmap (string, pointer)
#import code_hashmap (string, path)
#import code_hashmap (string, tree)
#import code_hashmap (tree, int)
#import code_hashmap (tree, string)
#import code_hashmap (tree, tree)
#import code_hashmap_extra (string, tree)
#import code_list (hashmap<string,tree>)
#import code_list (hashmap<string,path>)
#import code_rel_hashmap (string, int)
#import code_rel_hashmap (string, string)
#import code_rel_hashmap (string, tree)
#import code_iterator (string)
#import code_iterator (tree)
#import code_hashset_iterator (string)
#import code_hashmap_iterator (string, string)
#import code_hashmap_iterator (string, int)
#import code_hashmap_iterator (string, pointer)
#import code_hashmap_iterator (tree, int)
#endobject

#object <misc.o>
#include <string.gen.h>
#include <array.gen.cc>
#include <merge_sort.gen.cc>
#include <space.gen.cc>
#include <file.gen.cc>
#include <dir.gen.cc>
#include <rectangles.gen.cc>
#include <analyze.gen.cc>
#include <path.gen.cc>
#include <timer.gen.cc>
#code
#import string
#import code_array (string)
#import code_merge_sort (string)
#import code_space
#import code_file
#import code_dir
#import code_rectangles
#import code_analyze
#import code_path
#import code_array (path)
#import code_list (path)
#import code_timer
#endobject

#library <libbasic>
#object <basic.o>
#object <hashmaps.o>
#object <misc.o>
#endlibrary
