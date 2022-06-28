
#object-option -Wall -Wno-return-type

#object <x_window.o>
#option +X-Window
#include <X/x_drawable.gen.cc>
#include <X/x_window.gen.cc>
#include <X/x_loop.gen.cc>
#include <X/x_display.gen.cc>
#include <X/x_init.gen.cc>
#include <X/x_font.gen.cc>
#code
#import code_x_drawable
#import code_x_window
#import code_x_loop
#import code_x_init
#import code_x_display
#import code_x_font
#endobject

#object <ps_device.o>
#include <PsDevice/ps_device.gen.cc>
#include <PsDevice/page_type.gen.cc>
#include <PsDevice/printer.gen.cc>
#code
#import code_ps_device
#import code_page_type
#import code_printer
#endobject

#object <event.o>
#include <Event/basic_event.gen.cc>
#include <Event/composite_event.gen.cc>
#include <Event/attribute_event.gen.cc>
#include <Event/scroll_event.gen.cc>
#code
#import string
#import code_basic_event
#import code_composite_event
#import code_attribute_event
#import code_scroll_event
#endobject

#object <basic_widget.o>
#include <Widget/Basic/layout.gen.cc>
#include <Widget/Basic/widget.gen.cc>
#include <Widget/Basic/basic_widget.gen.cc>
#include <list.gen.cc>
#include <array.gen.cc>
#code
#import string
#import code_layout
#import code_widget
#import code_basic_widget
#import code_list (widget)
#import code_array (widget)
#endobject

#object <std_widgets.o>
#include <Widget/Composite/composite_widget.gen.cc>
#include <Widget/Composite/list_widget.gen.cc>
#include <Widget/Composite/array_widget.gen.cc>
#include <Widget/Composite/tile_widget.gen.cc>
#include <Widget/Attribute/attribute_widget.gen.cc>
#include <Widget/Input/input_widget.gen.cc>
#include <Widget/Output/glue_widget.gen.cc>
#include <Widget/Output/separator_widget.gen.cc>
#include <Widget/Output/text_widget.gen.cc>
#include <Widget/Output/xpm_widget.gen.cc>
#include <Widget/Button/button_widget.gen.cc>
#include <Widget/Button/popup_button.gen.cc>
#include <Widget/Button/popup_widget.gen.cc>
#include <Widget/Scrollable/scroll_widget.gen.cc>
#include <Widget/Scrollable/scrollbar_widget.gen.cc>
#include <Widget/Scrollable/scrollable_widget.gen.cc>
#include <Widget/Scrollable/canvas_widget.gen.cc>
#include <Widget/Misc/wait.gen.cc>
#include <Widget/Misc/balloon.gen.cc>
#include <Widget/Misc/file_chooser.gen.cc>
#code
#import string
#import code_composite_widget
#import code_list_widget
#import code_array_widget
#import code_tile_widget
#import code_attribute_widget
#import code_input_widget
#import code_glue_widget
#import code_separator_widget
#import code_text_widget
#import code_xpm_widget
#import code_button_widget
#import code_popup_button
#import code_popup_widget
#import code_scroll_widget
#import code_scrollbar_widget
#import code_scrollable_widget
#import code_canvas_widget
#import code_balloon_widget
#import code_wait_widget
#import code_file_chooser_widget
#endobject

#library <libwindow>
#option +X-Window -lm
#uses <basic>
#object <x_window.o>
#object <ps_device.o>
#object <event.o>
#object <basic_widget.o>
#object <std_widgets.o>
#endlibrary
