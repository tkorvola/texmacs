
/******************************************************************************
*
* This file has been generated automatically using build-glue.scm
* from build-glue-editor.scm. Please do not edit its contents.
* Copyright (C) 2000 Joris van der Hoeven
*
* This software falls under the GNU general public license and comes WITHOUT
* ANY WARRANTY WHATSOEVER. See the file $TEXMACS_PATH/LICENSE for details.
* If you don't have this file, write to the Free Software Foundation, Inc.,
* 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
*
******************************************************************************/

#module code_glue_editor

SCM
tmg_key_press (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "key-press");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->key_press (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_emulate_keyboard (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "emulate-keyboard");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->emulate_keyboard (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_emulate_keyboard_message (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "emulate-keyboard-message");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "emulate-keyboard-message");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->emulate_keyboard (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_left () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_left ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_right () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_right ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_up () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_up ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_down () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_down ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_start () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_start ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_end () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_end ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_start_of (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "go-start-of");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_start_of (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_end_of (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "go-end-of");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_end_of (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_start_with (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "go-start-with");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "go-start-with");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_start_with (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_end_with (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "go-end-with");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "go-end-with");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_end_with (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_start_line () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_start_line ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_end_line () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_end_line ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_page_up () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_page_up ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_page_down () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_page_down ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_go_to_label (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "go-to-label");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->go_to_label (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_mouse_press (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "mouse-press");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "mouse-press");
  SCM_ASSERT_INT (arg3, SCM_ARG3, "mouse-press");

  string in1= scm_to_string (arg1);
  int in2= scm_to_int (arg2);
  int in3= scm_to_int (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->mouse_press (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_mouse_select (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "mouse-select");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "mouse-select");

  int in1= scm_to_int (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->mouse_select (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_mouse_paste (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "mouse-paste");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "mouse-paste");

  int in1= scm_to_int (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->mouse_paste (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_mouse_drag (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "mouse-drag");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "mouse-drag");

  int in1= scm_to_int (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->mouse_drag (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_mouse_adjust (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "mouse-adjust");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "mouse-adjust");

  int in1= scm_to_int (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->mouse_adjust (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_all () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_all ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_line () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_line ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_from_cursor () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_from_cursor ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_from_keyboard (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "select-from-keyboard");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_from_keyboard (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_cursor_on_borderP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->select_cursor_on_border ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_select_enlarge () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_enlarge ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_select_enlarge_environmental () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->select_enlarge_environmental ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_active_anyP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->selection_active_any ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_selection_active_normalP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->selection_active_normal ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_selection_active_tableP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->selection_active_table ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_selection_active_smallP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->selection_active_small ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_selection_active_enlargingP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->selection_active_enlarging ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_selection_set_start () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_set_start ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_set_end () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_set_end ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_copy (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "copy");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_copy (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_cut (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "cut");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_cut (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_paste (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "paste");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_paste (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_move () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_move ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_clear (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "selection-clear");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_clear (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_cancel () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_cancel ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_set_import (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "selection-set-import");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_set_import (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_selection_set_export (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "selection-set-export");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->selection_set_export (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_undo () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->undo ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_redo () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->redo ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_in_normal_modeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->in_normal_mode ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_in_search_modeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->in_search_mode ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_in_replace_modeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->in_replace_mode ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_in_spell_modeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->in_spell_mode ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_insideP (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "inside?");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->inside (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_inside_withP (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "inside-with?");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "inside-with?");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->inside_with (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_inside_which (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "inside-which");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->inside_which (in1);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_search_start (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "search-start");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->search_start (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_search_button_next () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->search_button_next ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_replace_start (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "replace-start");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "replace-start");
  SCM_ASSERT_BOOL (arg3, SCM_ARG3, "replace-start");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  bool in3= scm_to_bool (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->replace_start (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_spell_start () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->spell_start ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_spell_replace (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "spell-replace");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->spell_replace (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_insert_string (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "insert-string");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->insert_tree (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_insert_tree (SCM arg1) {
  SCM_ASSERT_TEXMACS_TREE (arg1, SCM_ARG1, "insert-tree");

  texmacs_tree in1= scm_to_texmacs_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->insert_tree (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_insert_return () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->insert_return ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_remove_backwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->remove_backwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_remove_forwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->remove_forwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_remove_structure_backwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->remove_structure_backwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_remove_structure_forwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->remove_structure_forwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_remove_structure_upwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->remove_structure_upwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_format (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-format");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_format (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_htab (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-htab");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_htab (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_space (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-space");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_space (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_var_space (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-var-space");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-var-space");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-var-space");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_space (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_hspace (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-hspace");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_hspace (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_var_hspace (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-var-hspace");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-var-hspace");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-var-hspace");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_hspace (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_vspace_before (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-vspace-before");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_vspace_before (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_var_vspace_before (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-var-vspace-before");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-var-vspace-before");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-var-vspace-before");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_vspace_before (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_vspace_after (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-vspace-after");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_vspace_after (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_var_vspace_after (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-var-vspace-after");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-var-vspace-after");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-var-vspace-after");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_vspace_after (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_move (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-move");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-move");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_move (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_resize (SCM arg1, SCM arg2, SCM arg3, SCM arg4) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-resize");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-resize");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-resize");
  SCM_ASSERT_STRING (arg4, SCM_ARG4, "make-resize");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);
  string in4= scm_to_string (arg4);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_resize (in1, in2, in3, in4);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_insertion (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-insertion");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_insertion (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_position_insertion (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "position-insertion");
  SCM_ASSERT_BOOL (arg2, SCM_ARG2, "position-insertion");

  string in1= scm_to_string (arg1);
  bool in2= scm_to_bool (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->position_insertion (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_postscript (SCM arg1, SCM arg2, SCM arg3, SCM arg4, SCM arg5, SCM arg6, SCM arg7, SCM arg8) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-postscript");
  SCM_ASSERT_BOOL (arg2, SCM_ARG2, "make-postscript");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-postscript");
  SCM_ASSERT_STRING (arg4, SCM_ARG4, "make-postscript");
  SCM_ASSERT_STRING (arg5, SCM_ARG5, "make-postscript");
  SCM_ASSERT_STRING (arg6, SCM_ARG6, "make-postscript");
  SCM_ASSERT_STRING (arg7, SCM_ARG7, "make-postscript");
  SCM_ASSERT_STRING (arg8, SCM_ARG8, "make-postscript");

  string in1= scm_to_string (arg1);
  bool in2= scm_to_bool (arg2);
  string in3= scm_to_string (arg3);
  string in4= scm_to_string (arg4);
  string in5= scm_to_string (arg5);
  string in6= scm_to_string (arg6);
  string in7= scm_to_string (arg7);
  string in8= scm_to_string (arg8);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_postscript (in1, in2, in3, in4, in5, in6, in7, in8);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_group () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_group ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_large_left (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-large-left");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_large_left (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_large_middle (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-large-middle");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_large_middle (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_large_right (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-large-right");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_large_right (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_big_operator (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-big-operator");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_big_operator (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_lprime (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-lprime");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_lprime (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_rprime (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-rprime");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_rprime (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_below () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_below ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_above () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_above ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_script (SCM arg1, SCM arg2) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "make-script");
  SCM_ASSERT_BOOL (arg2, SCM_ARG2, "make-script");

  bool in1= scm_to_bool (arg1);
  bool in2= scm_to_bool (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_script (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_fraction () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_fraction ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_sqrt () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_sqrt ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_wide (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-wide");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_wide (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_wide_under (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-wide-under");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_wide_under (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_var_sqrt () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_var_sqrt ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_neg () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_neg ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_tree () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_tree ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_inside_treeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->inside_tree ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_branch_insert (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "branch-insert");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->branch_insert (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_branch_delete () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->branch_delete ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_sub_table () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_sub_table ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_disactivate () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_disactivate ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_extract_format () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_extract_format ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_insert_row (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-insert-row");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_insert_row (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_insert_column (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-insert-column");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_insert_column (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_delete_row (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-delete-row");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_delete_row (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_delete_column (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-delete-column");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_delete_column (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_go_to (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "table-go-to");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "table-go-to");

  int in1= scm_to_int (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_go_to (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_which_row () {
  // SCM_DEFER_INTS;
  int out= get_server()->get_editor()->table_which_row ();
  // SCM_ALLOW_INTS;

  return int_to_scm (out);
}

SCM
tmg_table_which_column () {
  // SCM_DEFER_INTS;
  int out= get_server()->get_editor()->table_which_column ();
  // SCM_ALLOW_INTS;

  return int_to_scm (out);
}

SCM
tmg_table_set_format (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "table-set-format");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "table-set-format");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_set_format (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_get_format (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "table-get-format");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->table_get_format (in1);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_table_del_format (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "table-del-format");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_del_format (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_row_decoration (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-row-decoration");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_row_decoration (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_column_decoration (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "table-column-decoration");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_column_decoration (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_format_center () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_format_center ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_cell_mode (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-cell-mode");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_cell_mode (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_get_cell_mode () {
  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->get_cell_mode ();
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_cell_set_format (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "cell-set-format");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "cell-set-format");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->cell_set_format (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_cell_get_format (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "cell-get-format");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->cell_get_format (in1);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_cell_del_format (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "cell-del-format");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->cell_del_format (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_cell_multi_paragraph (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "cell-multi-paragraph");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->cell_multi_paragraph (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_table_test () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->table_test ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_init_default (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "init-default");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->init_default (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_init_env (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "init-env");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "init-env");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->init_env (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_init_env_tree (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "init-env-tree");
  SCM_ASSERT_TEXMACS_TREE (arg2, SCM_ARG2, "init-env-tree");

  string in1= scm_to_string (arg1);
  texmacs_tree in2= scm_to_texmacs_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->init_env (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_init_style (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "init-style");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->init_style (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_init_extra_style (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "init-extra-style");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->init_extra_style (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_get_env (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "get-env");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->get_env_string (in1);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_get_env_tree (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "get-env-tree");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->get_env_value (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_get_init_tree (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "get-init-tree");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->get_init_value (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_context_hasP (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "context-has?");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->defined_at_cursor (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_style_hasP (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "style-has?");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->defined_at_init (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_in_preamble_modeP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->in_preamble_mode ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_is_deactivatedP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->is_deactivated ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_activate () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->activate ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_active (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-active");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "make-active");

  string in1= scm_to_string (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_active (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_deactivated (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-deactivated");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "make-deactivated");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-deactivated");

  string in1= scm_to_string (arg1);
  int in2= scm_to_int (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_deactivated (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_deactivated_arg (SCM arg1, SCM arg2, SCM arg3, SCM arg4) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-deactivated-arg");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "make-deactivated-arg");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "make-deactivated-arg");
  SCM_ASSERT_STRING (arg4, SCM_ARG4, "make-deactivated-arg");

  string in1= scm_to_string (arg1);
  int in2= scm_to_int (arg2);
  string in3= scm_to_string (arg3);
  string in4= scm_to_string (arg4);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_deactivated (in1, in2, in3, in4);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_insert_argument () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->insert_argument ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_return_before () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_return_before ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_return_after () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->make_return_after ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_make_assign (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-assign");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-assign");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_assign (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_with (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-with");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-with");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_with (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_big_expand (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-big-expand");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_big_expand (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_expand (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-expand");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_expand (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_expand_arity (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-expand-arity");
  SCM_ASSERT_INT (arg2, SCM_ARG2, "make-expand-arity");

  string in1= scm_to_string (arg1);
  int in2= scm_to_int (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_expand (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_temp_proof_fix () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->temp_proof_fix ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_apply (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-apply");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_apply (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_clear_buffer () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->clear_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_tex_buffer () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->tex_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_update_buffer () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->typeset_invalidate_all ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_generate_all_aux () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->generate_aux ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_generate_aux (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "generate-aux");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->generate_aux (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_page_parameters () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_page_parameters ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_page_medium (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-page-medium");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_page_medium (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_page_type (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-page-type");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_page_type (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_page_orientation (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-page-orientation");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_page_orientation (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_shrinking_factor (SCM arg1) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "set-shrinking-factor");

  int in1= scm_to_int (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_shrinking_factor (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_print_to_file (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "print-to-file");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->print_to_file (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_print_pages_to_file (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "print-pages-to-file");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "print-pages-to-file");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "print-pages-to-file");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->print_to_file (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_print () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->print_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_print_pages (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "print-pages");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "print-pages");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->print_buffer (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_export_postscript (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "export-postscript");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->export_ps (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_export_pages_postscript (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "export-pages-postscript");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "export-pages-postscript");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "export-pages-postscript");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->export_ps (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_message (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-message");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "set-message");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_message (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_menu_main (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "menu-main");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_main_menu (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_menu_popup (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "menu-popup");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_popup_menu (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_menu_icons (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "menu-icons");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "menu-icons");

  int in1= scm_to_int (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->set_icon_menu (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_TeXmacs_eval (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "TeXmacs-eval");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->eval (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_TeXmacs_eval_tree (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "TeXmacs-eval-tree");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->eval (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_the_line () {
  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->the_line ();
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_the_selection () {
  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->selection_get ();
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_the_buffer () {
  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->the_buffer ();
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_shell_eval (SCM arg1) {
  SCM_ASSERT_TEXMACS_TREE (arg1, SCM_ARG1, "shell-eval");

  texmacs_tree in1= scm_to_texmacs_tree (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->shell_eval (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_edit_lisp_compile (SCM arg1) {
  SCM_ASSERT_TEXMACS_TREE (arg1, SCM_ARG1, "edit-lisp-compile");

  texmacs_tree in1= scm_to_texmacs_tree (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->edit_lisp_compile (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_edit_lisp_eval (SCM arg1) {
  SCM_ASSERT_TEXMACS_TREE (arg1, SCM_ARG1, "edit-lisp-eval");

  texmacs_tree in1= scm_to_texmacs_tree (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->edit_lisp_eval (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_prog_eval (SCM arg1) {
  SCM_ASSERT_TEXMACS_TREE (arg1, SCM_ARG1, "prog-eval");

  texmacs_tree in1= scm_to_texmacs_tree (arg1);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->get_editor()->prog_eval (in1);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_process_input () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->process_input ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_make_session (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "make-session");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "make-session");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->make_session (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_start_input () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->start_input ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_start_output () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->start_output ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_use_math_input (SCM arg1) {
  SCM_ASSERT_BOOL (arg1, SCM_ARG1, "session-use-math-input");

  bool in1= scm_to_bool (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_use_math_input (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_up () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_up ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_down () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_down ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_left () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_left ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_right () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_right ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_page_up () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_page_up ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_go_page_down () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_go_page_down ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_remove_backwards () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_remove_backwards ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_get_input () {
  // SCM_DEFER_INTS;
  string out= get_server()->get_editor()->session_get_input ();
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_session_get_input_pos () {
  // SCM_DEFER_INTS;
  int out= get_server()->get_editor()->session_get_input_pos ();
  // SCM_ALLOW_INTS;

  return int_to_scm (out);
}

SCM
tmg_session_set_input (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "session-set-input");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_set_input (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_session_set_input_pos (SCM arg1) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "session-set-input-pos");

  int in1= scm_to_int (arg1);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->session_set_input_pos (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_interactive (SCM arg1, SCM arg2) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "interactive");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "interactive");

  scheme_tree in1= scm_to_scheme_tree (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->get_editor()->interactive (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_busyP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->get_editor()->busy_connection ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_connection_interrupt () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->interrupt_connection ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_stop () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->stop_connection ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_tree () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_tree ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_env () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_env ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_path () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_path ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_cursor () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_cursor ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_selection () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_selection ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_keymaps () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_keymaps ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_show_meminfo () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->show_meminfo ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_edit_special () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->edit_special ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_edit_test () {
  // SCM_DEFER_INTS;
  get_server()->get_editor()->edit_test ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

void
initialize_glue_editor () {
  gh_new_procedure ("key-press", (FN) tmg_key_press, 1, 0, 0);
  gh_new_procedure ("emulate-keyboard", (FN) tmg_emulate_keyboard, 1, 0, 0);
  gh_new_procedure ("emulate-keyboard-message", (FN) tmg_emulate_keyboard_message, 2, 0, 0);
  gh_new_procedure ("go-left", (FN) tmg_go_left, 0, 0, 0);
  gh_new_procedure ("go-right", (FN) tmg_go_right, 0, 0, 0);
  gh_new_procedure ("go-up", (FN) tmg_go_up, 0, 0, 0);
  gh_new_procedure ("go-down", (FN) tmg_go_down, 0, 0, 0);
  gh_new_procedure ("go-start", (FN) tmg_go_start, 0, 0, 0);
  gh_new_procedure ("go-end", (FN) tmg_go_end, 0, 0, 0);
  gh_new_procedure ("go-start-of", (FN) tmg_go_start_of, 1, 0, 0);
  gh_new_procedure ("go-end-of", (FN) tmg_go_end_of, 1, 0, 0);
  gh_new_procedure ("go-start-with", (FN) tmg_go_start_with, 2, 0, 0);
  gh_new_procedure ("go-end-with", (FN) tmg_go_end_with, 2, 0, 0);
  gh_new_procedure ("go-start-line", (FN) tmg_go_start_line, 0, 0, 0);
  gh_new_procedure ("go-end-line", (FN) tmg_go_end_line, 0, 0, 0);
  gh_new_procedure ("go-page-up", (FN) tmg_go_page_up, 0, 0, 0);
  gh_new_procedure ("go-page-down", (FN) tmg_go_page_down, 0, 0, 0);
  gh_new_procedure ("go-to-label", (FN) tmg_go_to_label, 1, 0, 0);
  gh_new_procedure ("mouse-press", (FN) tmg_mouse_press, 3, 0, 0);
  gh_new_procedure ("mouse-select", (FN) tmg_mouse_select, 2, 0, 0);
  gh_new_procedure ("mouse-paste", (FN) tmg_mouse_paste, 2, 0, 0);
  gh_new_procedure ("mouse-drag", (FN) tmg_mouse_drag, 2, 0, 0);
  gh_new_procedure ("mouse-adjust", (FN) tmg_mouse_adjust, 2, 0, 0);
  gh_new_procedure ("select-all", (FN) tmg_select_all, 0, 0, 0);
  gh_new_procedure ("select-line", (FN) tmg_select_line, 0, 0, 0);
  gh_new_procedure ("select-from-cursor", (FN) tmg_select_from_cursor, 0, 0, 0);
  gh_new_procedure ("select-from-keyboard", (FN) tmg_select_from_keyboard, 1, 0, 0);
  gh_new_procedure ("select-cursor-on-border?", (FN) tmg_select_cursor_on_borderP, 0, 0, 0);
  gh_new_procedure ("select-enlarge", (FN) tmg_select_enlarge, 0, 0, 0);
  gh_new_procedure ("select-enlarge-environmental", (FN) tmg_select_enlarge_environmental, 0, 0, 0);
  gh_new_procedure ("selection-active-any?", (FN) tmg_selection_active_anyP, 0, 0, 0);
  gh_new_procedure ("selection-active-normal?", (FN) tmg_selection_active_normalP, 0, 0, 0);
  gh_new_procedure ("selection-active-table?", (FN) tmg_selection_active_tableP, 0, 0, 0);
  gh_new_procedure ("selection-active-small?", (FN) tmg_selection_active_smallP, 0, 0, 0);
  gh_new_procedure ("selection-active-enlarging?", (FN) tmg_selection_active_enlargingP, 0, 0, 0);
  gh_new_procedure ("selection-set-start", (FN) tmg_selection_set_start, 0, 0, 0);
  gh_new_procedure ("selection-set-end", (FN) tmg_selection_set_end, 0, 0, 0);
  gh_new_procedure ("copy", (FN) tmg_copy, 1, 0, 0);
  gh_new_procedure ("cut", (FN) tmg_cut, 1, 0, 0);
  gh_new_procedure ("paste", (FN) tmg_paste, 1, 0, 0);
  gh_new_procedure ("move", (FN) tmg_move, 0, 0, 0);
  gh_new_procedure ("selection-clear", (FN) tmg_selection_clear, 1, 0, 0);
  gh_new_procedure ("selection-cancel", (FN) tmg_selection_cancel, 0, 0, 0);
  gh_new_procedure ("selection-set-import", (FN) tmg_selection_set_import, 1, 0, 0);
  gh_new_procedure ("selection-set-export", (FN) tmg_selection_set_export, 1, 0, 0);
  gh_new_procedure ("undo", (FN) tmg_undo, 0, 0, 0);
  gh_new_procedure ("redo", (FN) tmg_redo, 0, 0, 0);
  gh_new_procedure ("in-normal-mode?", (FN) tmg_in_normal_modeP, 0, 0, 0);
  gh_new_procedure ("in-search-mode?", (FN) tmg_in_search_modeP, 0, 0, 0);
  gh_new_procedure ("in-replace-mode?", (FN) tmg_in_replace_modeP, 0, 0, 0);
  gh_new_procedure ("in-spell-mode?", (FN) tmg_in_spell_modeP, 0, 0, 0);
  gh_new_procedure ("inside?", (FN) tmg_insideP, 1, 0, 0);
  gh_new_procedure ("inside-with?", (FN) tmg_inside_withP, 2, 0, 0);
  gh_new_procedure ("inside-which", (FN) tmg_inside_which, 1, 0, 0);
  gh_new_procedure ("search-start", (FN) tmg_search_start, 1, 0, 0);
  gh_new_procedure ("search-button-next", (FN) tmg_search_button_next, 0, 0, 0);
  gh_new_procedure ("replace-start", (FN) tmg_replace_start, 3, 0, 0);
  gh_new_procedure ("spell-start", (FN) tmg_spell_start, 0, 0, 0);
  gh_new_procedure ("spell-replace", (FN) tmg_spell_replace, 1, 0, 0);
  gh_new_procedure ("insert-string", (FN) tmg_insert_string, 1, 0, 0);
  gh_new_procedure ("insert-tree", (FN) tmg_insert_tree, 1, 0, 0);
  gh_new_procedure ("insert-return", (FN) tmg_insert_return, 0, 0, 0);
  gh_new_procedure ("remove-backwards", (FN) tmg_remove_backwards, 0, 0, 0);
  gh_new_procedure ("remove-forwards", (FN) tmg_remove_forwards, 0, 0, 0);
  gh_new_procedure ("remove-structure-backwards", (FN) tmg_remove_structure_backwards, 0, 0, 0);
  gh_new_procedure ("remove-structure-forwards", (FN) tmg_remove_structure_forwards, 0, 0, 0);
  gh_new_procedure ("remove-structure-upwards", (FN) tmg_remove_structure_upwards, 0, 0, 0);
  gh_new_procedure ("make-format", (FN) tmg_make_format, 1, 0, 0);
  gh_new_procedure ("make-htab", (FN) tmg_make_htab, 1, 0, 0);
  gh_new_procedure ("make-space", (FN) tmg_make_space, 1, 0, 0);
  gh_new_procedure ("make-var-space", (FN) tmg_make_var_space, 3, 0, 0);
  gh_new_procedure ("make-hspace", (FN) tmg_make_hspace, 1, 0, 0);
  gh_new_procedure ("make-var-hspace", (FN) tmg_make_var_hspace, 3, 0, 0);
  gh_new_procedure ("make-vspace-before", (FN) tmg_make_vspace_before, 1, 0, 0);
  gh_new_procedure ("make-var-vspace-before", (FN) tmg_make_var_vspace_before, 3, 0, 0);
  gh_new_procedure ("make-vspace-after", (FN) tmg_make_vspace_after, 1, 0, 0);
  gh_new_procedure ("make-var-vspace-after", (FN) tmg_make_var_vspace_after, 3, 0, 0);
  gh_new_procedure ("make-move", (FN) tmg_make_move, 2, 0, 0);
  gh_new_procedure ("make-resize", (FN) tmg_make_resize, 4, 0, 0);
  gh_new_procedure ("make-insertion", (FN) tmg_make_insertion, 1, 0, 0);
  gh_new_procedure ("position-insertion", (FN) tmg_position_insertion, 2, 0, 0);
  gh_new_procedure ("make-postscript", (FN) tmg_make_postscript, 8, 0, 0);
  gh_new_procedure ("make-group", (FN) tmg_make_group, 0, 0, 0);
  gh_new_procedure ("make-large-left", (FN) tmg_make_large_left, 1, 0, 0);
  gh_new_procedure ("make-large-middle", (FN) tmg_make_large_middle, 1, 0, 0);
  gh_new_procedure ("make-large-right", (FN) tmg_make_large_right, 1, 0, 0);
  gh_new_procedure ("make-big-operator", (FN) tmg_make_big_operator, 1, 0, 0);
  gh_new_procedure ("make-lprime", (FN) tmg_make_lprime, 1, 0, 0);
  gh_new_procedure ("make-rprime", (FN) tmg_make_rprime, 1, 0, 0);
  gh_new_procedure ("make-below", (FN) tmg_make_below, 0, 0, 0);
  gh_new_procedure ("make-above", (FN) tmg_make_above, 0, 0, 0);
  gh_new_procedure ("make-script", (FN) tmg_make_script, 2, 0, 0);
  gh_new_procedure ("make-fraction", (FN) tmg_make_fraction, 0, 0, 0);
  gh_new_procedure ("make-sqrt", (FN) tmg_make_sqrt, 0, 0, 0);
  gh_new_procedure ("make-wide", (FN) tmg_make_wide, 1, 0, 0);
  gh_new_procedure ("make-wide-under", (FN) tmg_make_wide_under, 1, 0, 0);
  gh_new_procedure ("make-var-sqrt", (FN) tmg_make_var_sqrt, 0, 0, 0);
  gh_new_procedure ("make-neg", (FN) tmg_make_neg, 0, 0, 0);
  gh_new_procedure ("make-tree", (FN) tmg_make_tree, 0, 0, 0);
  gh_new_procedure ("inside-tree?", (FN) tmg_inside_treeP, 0, 0, 0);
  gh_new_procedure ("branch-insert", (FN) tmg_branch_insert, 1, 0, 0);
  gh_new_procedure ("branch-delete", (FN) tmg_branch_delete, 0, 0, 0);
  gh_new_procedure ("make-sub-table", (FN) tmg_make_sub_table, 0, 0, 0);
  gh_new_procedure ("table-disactivate", (FN) tmg_table_disactivate, 0, 0, 0);
  gh_new_procedure ("table-extract-format", (FN) tmg_table_extract_format, 0, 0, 0);
  gh_new_procedure ("table-insert-row", (FN) tmg_table_insert_row, 1, 0, 0);
  gh_new_procedure ("table-insert-column", (FN) tmg_table_insert_column, 1, 0, 0);
  gh_new_procedure ("table-delete-row", (FN) tmg_table_delete_row, 1, 0, 0);
  gh_new_procedure ("table-delete-column", (FN) tmg_table_delete_column, 1, 0, 0);
  gh_new_procedure ("table-go-to", (FN) tmg_table_go_to, 2, 0, 0);
  gh_new_procedure ("table-which-row", (FN) tmg_table_which_row, 0, 0, 0);
  gh_new_procedure ("table-which-column", (FN) tmg_table_which_column, 0, 0, 0);
  gh_new_procedure ("table-set-format", (FN) tmg_table_set_format, 2, 0, 0);
  gh_new_procedure ("table-get-format", (FN) tmg_table_get_format, 1, 0, 0);
  gh_new_procedure ("table-del-format", (FN) tmg_table_del_format, 1, 0, 0);
  gh_new_procedure ("table-row-decoration", (FN) tmg_table_row_decoration, 1, 0, 0);
  gh_new_procedure ("table-column-decoration", (FN) tmg_table_column_decoration, 1, 0, 0);
  gh_new_procedure ("table-format-center", (FN) tmg_table_format_center, 0, 0, 0);
  gh_new_procedure ("set-cell-mode", (FN) tmg_set_cell_mode, 1, 0, 0);
  gh_new_procedure ("get-cell-mode", (FN) tmg_get_cell_mode, 0, 0, 0);
  gh_new_procedure ("cell-set-format", (FN) tmg_cell_set_format, 2, 0, 0);
  gh_new_procedure ("cell-get-format", (FN) tmg_cell_get_format, 1, 0, 0);
  gh_new_procedure ("cell-del-format", (FN) tmg_cell_del_format, 1, 0, 0);
  gh_new_procedure ("cell-multi-paragraph", (FN) tmg_cell_multi_paragraph, 1, 0, 0);
  gh_new_procedure ("table-test", (FN) tmg_table_test, 0, 0, 0);
  gh_new_procedure ("init-default", (FN) tmg_init_default, 1, 0, 0);
  gh_new_procedure ("init-env", (FN) tmg_init_env, 2, 0, 0);
  gh_new_procedure ("init-env-tree", (FN) tmg_init_env_tree, 2, 0, 0);
  gh_new_procedure ("init-style", (FN) tmg_init_style, 1, 0, 0);
  gh_new_procedure ("init-extra-style", (FN) tmg_init_extra_style, 1, 0, 0);
  gh_new_procedure ("get-env", (FN) tmg_get_env, 1, 0, 0);
  gh_new_procedure ("get-env-tree", (FN) tmg_get_env_tree, 1, 0, 0);
  gh_new_procedure ("get-init-tree", (FN) tmg_get_init_tree, 1, 0, 0);
  gh_new_procedure ("context-has?", (FN) tmg_context_hasP, 1, 0, 0);
  gh_new_procedure ("style-has?", (FN) tmg_style_hasP, 1, 0, 0);
  gh_new_procedure ("in-preamble-mode?", (FN) tmg_in_preamble_modeP, 0, 0, 0);
  gh_new_procedure ("is-deactivated?", (FN) tmg_is_deactivatedP, 0, 0, 0);
  gh_new_procedure ("activate", (FN) tmg_activate, 0, 0, 0);
  gh_new_procedure ("make-active", (FN) tmg_make_active, 2, 0, 0);
  gh_new_procedure ("make-deactivated", (FN) tmg_make_deactivated, 3, 0, 0);
  gh_new_procedure ("make-deactivated-arg", (FN) tmg_make_deactivated_arg, 4, 0, 0);
  gh_new_procedure ("insert-argument", (FN) tmg_insert_argument, 0, 0, 0);
  gh_new_procedure ("make-return-before", (FN) tmg_make_return_before, 0, 0, 0);
  gh_new_procedure ("make-return-after", (FN) tmg_make_return_after, 0, 0, 0);
  gh_new_procedure ("make-assign", (FN) tmg_make_assign, 2, 0, 0);
  gh_new_procedure ("make-with", (FN) tmg_make_with, 2, 0, 0);
  gh_new_procedure ("make-big-expand", (FN) tmg_make_big_expand, 1, 0, 0);
  gh_new_procedure ("make-expand", (FN) tmg_make_expand, 1, 0, 0);
  gh_new_procedure ("make-expand-arity", (FN) tmg_make_expand_arity, 2, 0, 0);
  gh_new_procedure ("temp-proof-fix", (FN) tmg_temp_proof_fix, 0, 0, 0);
  gh_new_procedure ("make-apply", (FN) tmg_make_apply, 1, 0, 0);
  gh_new_procedure ("clear-buffer", (FN) tmg_clear_buffer, 0, 0, 0);
  gh_new_procedure ("tex-buffer", (FN) tmg_tex_buffer, 0, 0, 0);
  gh_new_procedure ("update-buffer", (FN) tmg_update_buffer, 0, 0, 0);
  gh_new_procedure ("generate-all-aux", (FN) tmg_generate_all_aux, 0, 0, 0);
  gh_new_procedure ("generate-aux", (FN) tmg_generate_aux, 1, 0, 0);
  gh_new_procedure ("set-page-parameters", (FN) tmg_set_page_parameters, 0, 0, 0);
  gh_new_procedure ("set-page-medium", (FN) tmg_set_page_medium, 1, 0, 0);
  gh_new_procedure ("set-page-type", (FN) tmg_set_page_type, 1, 0, 0);
  gh_new_procedure ("set-page-orientation", (FN) tmg_set_page_orientation, 1, 0, 0);
  gh_new_procedure ("set-shrinking-factor", (FN) tmg_set_shrinking_factor, 1, 0, 0);
  gh_new_procedure ("print-to-file", (FN) tmg_print_to_file, 1, 0, 0);
  gh_new_procedure ("print-pages-to-file", (FN) tmg_print_pages_to_file, 3, 0, 0);
  gh_new_procedure ("print", (FN) tmg_print, 0, 0, 0);
  gh_new_procedure ("print-pages", (FN) tmg_print_pages, 2, 0, 0);
  gh_new_procedure ("export-postscript", (FN) tmg_export_postscript, 1, 0, 0);
  gh_new_procedure ("export-pages-postscript", (FN) tmg_export_pages_postscript, 3, 0, 0);
  gh_new_procedure ("set-message", (FN) tmg_set_message, 2, 0, 0);
  gh_new_procedure ("menu-main", (FN) tmg_menu_main, 1, 0, 0);
  gh_new_procedure ("menu-popup", (FN) tmg_menu_popup, 1, 0, 0);
  gh_new_procedure ("menu-icons", (FN) tmg_menu_icons, 2, 0, 0);
  gh_new_procedure ("TeXmacs-eval", (FN) tmg_TeXmacs_eval, 1, 0, 0);
  gh_new_procedure ("TeXmacs-eval-tree", (FN) tmg_TeXmacs_eval_tree, 1, 0, 0);
  gh_new_procedure ("the-line", (FN) tmg_the_line, 0, 0, 0);
  gh_new_procedure ("the-selection", (FN) tmg_the_selection, 0, 0, 0);
  gh_new_procedure ("the-buffer", (FN) tmg_the_buffer, 0, 0, 0);
  gh_new_procedure ("shell-eval", (FN) tmg_shell_eval, 1, 0, 0);
  gh_new_procedure ("edit-lisp-compile", (FN) tmg_edit_lisp_compile, 1, 0, 0);
  gh_new_procedure ("edit-lisp-eval", (FN) tmg_edit_lisp_eval, 1, 0, 0);
  gh_new_procedure ("prog-eval", (FN) tmg_prog_eval, 1, 0, 0);
  gh_new_procedure ("process-input", (FN) tmg_process_input, 0, 0, 0);
  gh_new_procedure ("make-session", (FN) tmg_make_session, 2, 0, 0);
  gh_new_procedure ("start-input", (FN) tmg_start_input, 0, 0, 0);
  gh_new_procedure ("start-output", (FN) tmg_start_output, 0, 0, 0);
  gh_new_procedure ("session-use-math-input", (FN) tmg_session_use_math_input, 1, 0, 0);
  gh_new_procedure ("session-go-up", (FN) tmg_session_go_up, 0, 0, 0);
  gh_new_procedure ("session-go-down", (FN) tmg_session_go_down, 0, 0, 0);
  gh_new_procedure ("session-go-left", (FN) tmg_session_go_left, 0, 0, 0);
  gh_new_procedure ("session-go-right", (FN) tmg_session_go_right, 0, 0, 0);
  gh_new_procedure ("session-go-page-up", (FN) tmg_session_go_page_up, 0, 0, 0);
  gh_new_procedure ("session-go-page-down", (FN) tmg_session_go_page_down, 0, 0, 0);
  gh_new_procedure ("session-remove-backwards", (FN) tmg_session_remove_backwards, 0, 0, 0);
  gh_new_procedure ("session-get-input", (FN) tmg_session_get_input, 0, 0, 0);
  gh_new_procedure ("session-get-input-pos", (FN) tmg_session_get_input_pos, 0, 0, 0);
  gh_new_procedure ("session-set-input", (FN) tmg_session_set_input, 1, 0, 0);
  gh_new_procedure ("session-set-input-pos", (FN) tmg_session_set_input_pos, 1, 0, 0);
  gh_new_procedure ("interactive", (FN) tmg_interactive, 2, 0, 0);
  gh_new_procedure ("connection-busy?", (FN) tmg_connection_busyP, 0, 0, 0);
  gh_new_procedure ("connection-interrupt", (FN) tmg_connection_interrupt, 0, 0, 0);
  gh_new_procedure ("connection-stop", (FN) tmg_connection_stop, 0, 0, 0);
  gh_new_procedure ("show-tree", (FN) tmg_show_tree, 0, 0, 0);
  gh_new_procedure ("show-env", (FN) tmg_show_env, 0, 0, 0);
  gh_new_procedure ("show-path", (FN) tmg_show_path, 0, 0, 0);
  gh_new_procedure ("show-cursor", (FN) tmg_show_cursor, 0, 0, 0);
  gh_new_procedure ("show-selection", (FN) tmg_show_selection, 0, 0, 0);
  gh_new_procedure ("show-keymaps", (FN) tmg_show_keymaps, 0, 0, 0);
  gh_new_procedure ("show-meminfo", (FN) tmg_show_meminfo, 0, 0, 0);
  gh_new_procedure ("edit-special", (FN) tmg_edit_special, 0, 0, 0);
  gh_new_procedure ("edit-test", (FN) tmg_edit_test, 0, 0, 0);
}

#endmodule // code_glue_editor
