
/******************************************************************************
*
* This file has been generated automatically using build-glue.scm
* from build-glue-server.scm. Please do not edit its contents.
* Copyright (C) 2000 Joris van der Hoeven
*
* This software falls under the GNU general public license and comes WITHOUT
* ANY WARRANTY WHATSOEVER. See the file $TEXMACS_PATH/LICENSE for details.
* If you don't have this file, write to the Free Software Foundation, Inc.,
* 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
*
******************************************************************************/

#module code_glue_server

SCM
tmg_set_input_language (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-input-language");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_input_language (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_output_language (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-output-language");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_output_language (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_system_set_keymap (SCM arg1, SCM arg2) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "system-set-keymap");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "system-set-keymap");

  scheme_tree in1= scm_to_scheme_tree (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->set_keymap (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_system_remove_keymap (SCM arg1, SCM arg2) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "system-remove-keymap");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "system-remove-keymap");

  scheme_tree in1= scm_to_scheme_tree (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->remove_keymap (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_latex_commands (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "set-latex-commands");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_latex_commands (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_latex_symbols (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "set-latex-symbols");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_latex_symbols (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_shorthands (SCM arg1, SCM arg2) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "set-shorthands");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "set-shorthands");

  scheme_tree in1= scm_to_scheme_tree (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  get_server()->set_keymap (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_font_rules (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "set-font-rules");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_font_rules (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_menu_icons_on (SCM arg1, SCM arg2) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "menu-icons-on");
  SCM_ASSERT_BOOL (arg2, SCM_ARG2, "menu-icons-on");

  int in1= scm_to_int (arg1);
  bool in2= scm_to_bool (arg2);

  // SCM_DEFER_INTS;
  get_server()->menu_icons_on (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_menu_icons_status (SCM arg1) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "menu-icons-status");

  int in1= scm_to_int (arg1);

  // SCM_DEFER_INTS;
  bool out= get_server()->menu_icons_status (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_exec_file (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "exec-file");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "exec-file");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->exec_file (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_shell (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "shell");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->shell (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_dialogue_end () {
  // SCM_DEFER_INTS;
  get_server()->dialogue_end ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_choose_file (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "choose-file");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "choose-file");
  SCM_ASSERT_SCHEME_TREE (arg3, SCM_ARG3, "choose-file");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  scheme_tree in3= scm_to_scheme_tree (arg3);

  // SCM_DEFER_INTS;
  get_server()->choose_file (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_no_nameP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->no_name ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_exists_unsaved_bufferP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->exists_unsaved_buffer ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_pretend_save_buffer () {
  // SCM_DEFER_INTS;
  get_server()->pretend_save_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_get_name_buffer () {
  // SCM_DEFER_INTS;
  string out= get_server()->get_name_buffer ();
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_set_name_buffer (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-name-buffer");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_name_buffer (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_new_buffer () {
  // SCM_DEFER_INTS;
  get_server()->new_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_switch_to_buffer (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "switch-to-buffer");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->switch_to_buffer (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_revert_buffer () {
  // SCM_DEFER_INTS;
  get_server()->revert_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_kill_buffer () {
  // SCM_DEFER_INTS;
  get_server()->kill_buffer ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_open_window () {
  // SCM_DEFER_INTS;
  get_server()->open_window ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_clone_window () {
  // SCM_DEFER_INTS;
  get_server()->clone_window ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_kill_window () {
  // SCM_DEFER_INTS;
  get_server()->kill_window ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_maximal_undo_depth (SCM arg1) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "set-maximal-undo-depth");

  int in1= scm_to_int (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_max_undo_depth (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_get_maximal_undo_depth () {
  // SCM_DEFER_INTS;
  int out= get_server()->get_max_undo_depth ();
  // SCM_ALLOW_INTS;

  return int_to_scm (out);
}

SCM
tmg_project_attach (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "project-attach");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->project_attach (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_project_detach () {
  // SCM_DEFER_INTS;
  get_server()->project_attach ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_project_attachedP () {
  // SCM_DEFER_INTS;
  bool out= get_server()->project_attached ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_texmacs_load_buffer (SCM arg1, SCM arg2, SCM arg3, SCM arg4, SCM arg5) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "texmacs-load-buffer");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "texmacs-load-buffer");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "texmacs-load-buffer");
  SCM_ASSERT_INT (arg4, SCM_ARG4, "texmacs-load-buffer");
  SCM_ASSERT_BOOL (arg5, SCM_ARG5, "texmacs-load-buffer");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);
  int in4= scm_to_int (arg4);
  bool in5= scm_to_bool (arg5);

  // SCM_DEFER_INTS;
  get_server()->load_buffer (in1, in2, in3, in4, in5);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_texmacs_save_buffer (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "texmacs-save-buffer");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "texmacs-save-buffer");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  get_server()->save_buffer (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_script_status (SCM arg1) {
  SCM_ASSERT_INT (arg1, SCM_ARG1, "set-script-status");

  int in1= scm_to_int (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_script_status (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_printing_command (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-printing-command");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_printing_command (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_printer_page_type (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-printer-page-type");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_printer_page_type (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_set_printer_dpi (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "set-printer-dpi");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  get_server()->set_printer_dpi (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_postscript_gc () {
  // SCM_DEFER_INTS;
  get_server()->postscript_gc ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_inclusions_gc () {
  // SCM_DEFER_INTS;
  get_server()->inclusions_gc ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_yesP (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "yes?");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  bool out= get_server()->is_yes (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_quit_TeXmacs () {
  // SCM_DEFER_INTS;
  get_server()->quit ();
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_package_evaluate (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "package-evaluate");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "package-evaluate");
  SCM_ASSERT_TEXMACS_TREE (arg3, SCM_ARG3, "package-evaluate");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  texmacs_tree in3= scm_to_texmacs_tree (arg3);

  // SCM_DEFER_INTS;
  texmacs_tree out= get_server()->evaluate (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return texmacs_tree_to_scm (out);
}

SCM
tmg_package_execute (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "package-execute");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "package-execute");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "package-execute");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  string out= get_server()->execute (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

void
initialize_glue_server () {
  gh_new_procedure ("set-input-language", (FN) tmg_set_input_language, 1, 0, 0);
  gh_new_procedure ("set-output-language", (FN) tmg_set_output_language, 1, 0, 0);
  gh_new_procedure ("system-set-keymap", (FN) tmg_system_set_keymap, 2, 0, 0);
  gh_new_procedure ("system-remove-keymap", (FN) tmg_system_remove_keymap, 2, 0, 0);
  gh_new_procedure ("set-latex-commands", (FN) tmg_set_latex_commands, 1, 0, 0);
  gh_new_procedure ("set-latex-symbols", (FN) tmg_set_latex_symbols, 1, 0, 0);
  gh_new_procedure ("set-shorthands", (FN) tmg_set_shorthands, 2, 0, 0);
  gh_new_procedure ("set-font-rules", (FN) tmg_set_font_rules, 1, 0, 0);
  gh_new_procedure ("menu-icons-on", (FN) tmg_menu_icons_on, 2, 0, 0);
  gh_new_procedure ("menu-icons-status", (FN) tmg_menu_icons_status, 1, 0, 0);
  gh_new_procedure ("exec-file", (FN) tmg_exec_file, 2, 0, 0);
  gh_new_procedure ("shell", (FN) tmg_shell, 1, 0, 0);
  gh_new_procedure ("dialogue-end", (FN) tmg_dialogue_end, 0, 0, 0);
  gh_new_procedure ("choose-file", (FN) tmg_choose_file, 3, 0, 0);
  gh_new_procedure ("no-name?", (FN) tmg_no_nameP, 0, 0, 0);
  gh_new_procedure ("exists-unsaved-buffer?", (FN) tmg_exists_unsaved_bufferP, 0, 0, 0);
  gh_new_procedure ("pretend-save-buffer", (FN) tmg_pretend_save_buffer, 0, 0, 0);
  gh_new_procedure ("get-name-buffer", (FN) tmg_get_name_buffer, 0, 0, 0);
  gh_new_procedure ("set-name-buffer", (FN) tmg_set_name_buffer, 1, 0, 0);
  gh_new_procedure ("new-buffer", (FN) tmg_new_buffer, 0, 0, 0);
  gh_new_procedure ("switch-to-buffer", (FN) tmg_switch_to_buffer, 1, 0, 0);
  gh_new_procedure ("revert-buffer", (FN) tmg_revert_buffer, 0, 0, 0);
  gh_new_procedure ("kill-buffer", (FN) tmg_kill_buffer, 0, 0, 0);
  gh_new_procedure ("open-window", (FN) tmg_open_window, 0, 0, 0);
  gh_new_procedure ("clone-window", (FN) tmg_clone_window, 0, 0, 0);
  gh_new_procedure ("kill-window", (FN) tmg_kill_window, 0, 0, 0);
  gh_new_procedure ("set-maximal-undo-depth", (FN) tmg_set_maximal_undo_depth, 1, 0, 0);
  gh_new_procedure ("get-maximal-undo-depth", (FN) tmg_get_maximal_undo_depth, 0, 0, 0);
  gh_new_procedure ("project-attach", (FN) tmg_project_attach, 1, 0, 0);
  gh_new_procedure ("project-detach", (FN) tmg_project_detach, 0, 0, 0);
  gh_new_procedure ("project-attached?", (FN) tmg_project_attachedP, 0, 0, 0);
  gh_new_procedure ("texmacs-load-buffer", (FN) tmg_texmacs_load_buffer, 5, 0, 0);
  gh_new_procedure ("texmacs-save-buffer", (FN) tmg_texmacs_save_buffer, 2, 0, 0);
  gh_new_procedure ("set-script-status", (FN) tmg_set_script_status, 1, 0, 0);
  gh_new_procedure ("set-printing-command", (FN) tmg_set_printing_command, 1, 0, 0);
  gh_new_procedure ("set-printer-page-type", (FN) tmg_set_printer_page_type, 1, 0, 0);
  gh_new_procedure ("set-printer-dpi", (FN) tmg_set_printer_dpi, 1, 0, 0);
  gh_new_procedure ("postscript-gc", (FN) tmg_postscript_gc, 0, 0, 0);
  gh_new_procedure ("inclusions-gc", (FN) tmg_inclusions_gc, 0, 0, 0);
  gh_new_procedure ("yes?", (FN) tmg_yesP, 1, 0, 0);
  gh_new_procedure ("quit-TeXmacs", (FN) tmg_quit_TeXmacs, 0, 0, 0);
  gh_new_procedure ("package-evaluate", (FN) tmg_package_evaluate, 3, 0, 0);
  gh_new_procedure ("package-execute", (FN) tmg_package_execute, 3, 0, 0);
}

#endmodule //code_glue_server
