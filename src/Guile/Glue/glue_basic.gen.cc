
/******************************************************************************
*
* This file has been generated automatically using build-glue.scm
* from build-glue-basic.scm. Please do not edit its contents.
* Copyright (C) 2000 Joris van der Hoeven
*
* This software falls under the GNU general public license and comes WITHOUT
* ANY WARRANTY WHATSOEVER. See the file $TEXMACS_PATH/LICENSE for details.
* If you don't have this file, write to the Free Software Foundation, Inc.,
* 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
*
******************************************************************************/

#module code_glue_basic

SCM
tmg_tree_2object (SCM arg1) {
  SCM_ASSERT_TREE (arg1, SCM_ARG1, "tree->object");

  tree in1= scm_to_tree (arg1);

  // SCM_DEFER_INTS;
  scheme_tree out= tree_to_scheme_tree (in1);
  // SCM_ALLOW_INTS;

  return scheme_tree_to_scm (out);
}

SCM
tmg_object_2tree (SCM arg1) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "object->tree");

  scheme_tree in1= scm_to_scheme_tree (arg1);

  // SCM_DEFER_INTS;
  tree out= scheme_tree_to_tree (in1);
  // SCM_ALLOW_INTS;

  return tree_to_scm (out);
}

SCM
tmg_tree_2string (SCM arg1) {
  SCM_ASSERT_TREE (arg1, SCM_ARG1, "tree->string");

  tree in1= scm_to_tree (arg1);

  // SCM_DEFER_INTS;
  string out= coerce_tree_string (in1);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_string_2tree (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "string->tree");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  tree out= coerce_string_tree (in1);
  // SCM_ALLOW_INTS;

  return tree_to_scm (out);
}

SCM
tmg_use_ec_fontsP () {
  // SCM_DEFER_INTS;
  bool out= use_ec_fonts ();
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_file_existsP (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "file-exists?");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "file-exists?");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  bool out= file_exists (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_tex_file_existsP (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "tex-file-exists?");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  bool out= tex_file_exists (in1);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_unique_file_name (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "unique-file-name");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "unique-file-name");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  string out= get_unique_file_name (in1, in2);
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_newerP (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "newer?");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "newer?");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  bool out= is_newer (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_package_declare (SCM arg1, SCM arg2, SCM arg3, SCM arg4) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "package-declare");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "package-declare");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "package-declare");
  SCM_ASSERT_STRING (arg4, SCM_ARG4, "package-declare");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);
  string in4= scm_to_string (arg4);

  // SCM_DEFER_INTS;
  package_declare (in1, in2, in3, in4);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_package_format (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "package-format");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "package-format");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "package-format");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  package_format (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_declare (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-declare");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-declare");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  connection_declare (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_format (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-format");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-format");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "connection-format");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  connection_format (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_filter_tree_in (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-filter-tree-in");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-filter-tree-in");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  connection_filter_tree_in (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_filter_in (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-filter-in");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-filter-in");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  connection_filter_string_in (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_filter_out (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-filter-out");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-filter-out");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  connection_filter_string_out (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_filter_tree_out (SCM arg1, SCM arg2) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-filter-tree-out");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-filter-tree-out");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);

  // SCM_DEFER_INTS;
  connection_filter_tree_out (in1, in2);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_exec (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-exec");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-exec");
  SCM_ASSERT_STRING (arg3, SCM_ARG3, "connection-exec");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  string in3= scm_to_string (arg3);

  // SCM_DEFER_INTS;
  connection_exec (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

SCM
tmg_connection_eval (SCM arg1, SCM arg2, SCM arg3) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "connection-eval");
  SCM_ASSERT_STRING (arg2, SCM_ARG2, "connection-eval");
  SCM_ASSERT_SCHEME_TREE (arg3, SCM_ARG3, "connection-eval");

  string in1= scm_to_string (arg1);
  string in2= scm_to_string (arg2);
  scheme_tree in3= scm_to_scheme_tree (arg3);

  // SCM_DEFER_INTS;
  scheme_tree out= connection_eval (in1, in2, in3);
  // SCM_ALLOW_INTS;

  return scheme_tree_to_scm (out);
}

SCM
tmg_get_locale_language () {
  // SCM_DEFER_INTS;
  string out= get_locale_language ();
  // SCM_ALLOW_INTS;

  return string_to_scm (out);
}

SCM
tmg_menu_merge (SCM arg1, SCM arg2) {
  SCM_ASSERT_SCHEME_TREE (arg1, SCM_ARG1, "menu-merge");
  SCM_ASSERT_SCHEME_TREE (arg2, SCM_ARG2, "menu-merge");

  scheme_tree in1= scm_to_scheme_tree (arg1);
  scheme_tree in2= scm_to_scheme_tree (arg2);

  // SCM_DEFER_INTS;
  scheme_tree out= menu_merge (in1, in2);
  // SCM_ALLOW_INTS;

  return scheme_tree_to_scm (out);
}

SCM
tmg_path_infP (SCM arg1, SCM arg2) {
  SCM_ASSERT_PATH (arg1, SCM_ARG1, "path-inf?");
  SCM_ASSERT_PATH (arg2, SCM_ARG2, "path-inf?");

  path in1= scm_to_path (arg1);
  path in2= scm_to_path (arg2);

  // SCM_DEFER_INTS;
  bool out= path_inf (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_path_inf_eqP (SCM arg1, SCM arg2) {
  SCM_ASSERT_PATH (arg1, SCM_ARG1, "path-inf-eq?");
  SCM_ASSERT_PATH (arg2, SCM_ARG2, "path-inf-eq?");

  path in1= scm_to_path (arg1);
  path in2= scm_to_path (arg2);

  // SCM_DEFER_INTS;
  bool out= path_inf_eq (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_path_lessP (SCM arg1, SCM arg2) {
  SCM_ASSERT_PATH (arg1, SCM_ARG1, "path-less?");
  SCM_ASSERT_PATH (arg2, SCM_ARG2, "path-less?");

  path in1= scm_to_path (arg1);
  path in2= scm_to_path (arg2);

  // SCM_DEFER_INTS;
  bool out= path_less (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_path_less_eqP (SCM arg1, SCM arg2) {
  SCM_ASSERT_PATH (arg1, SCM_ARG1, "path-less-eq?");
  SCM_ASSERT_PATH (arg2, SCM_ARG2, "path-less-eq?");

  path in1= scm_to_path (arg1);
  path in2= scm_to_path (arg2);

  // SCM_DEFER_INTS;
  bool out= path_less_eq (in1, in2);
  // SCM_ALLOW_INTS;

  return bool_to_scm (out);
}

SCM
tmg_thomas_test (SCM arg1) {
  SCM_ASSERT_STRING (arg1, SCM_ARG1, "thomas-test");

  string in1= scm_to_string (arg1);

  // SCM_DEFER_INTS;
  thomas_test (in1);
  // SCM_ALLOW_INTS;

  return SCM_UNSPECIFIED;
}

void
initialize_glue_basic () {
  gh_new_procedure ("tree->object", (FN) tmg_tree_2object, 1, 0, 0);
  gh_new_procedure ("object->tree", (FN) tmg_object_2tree, 1, 0, 0);
  gh_new_procedure ("tree->string", (FN) tmg_tree_2string, 1, 0, 0);
  gh_new_procedure ("string->tree", (FN) tmg_string_2tree, 1, 0, 0);
  gh_new_procedure ("use-ec-fonts?", (FN) tmg_use_ec_fontsP, 0, 0, 0);
  gh_new_procedure ("file-exists?", (FN) tmg_file_existsP, 2, 0, 0);
  gh_new_procedure ("tex-file-exists?", (FN) tmg_tex_file_existsP, 1, 0, 0);
  gh_new_procedure ("unique-file-name", (FN) tmg_unique_file_name, 2, 0, 0);
  gh_new_procedure ("newer?", (FN) tmg_newerP, 2, 0, 0);
  gh_new_procedure ("package-declare", (FN) tmg_package_declare, 4, 0, 0);
  gh_new_procedure ("package-format", (FN) tmg_package_format, 3, 0, 0);
  gh_new_procedure ("connection-declare", (FN) tmg_connection_declare, 2, 0, 0);
  gh_new_procedure ("connection-format", (FN) tmg_connection_format, 3, 0, 0);
  gh_new_procedure ("connection-filter-tree-in", (FN) tmg_connection_filter_tree_in, 2, 0, 0);
  gh_new_procedure ("connection-filter-in", (FN) tmg_connection_filter_in, 2, 0, 0);
  gh_new_procedure ("connection-filter-out", (FN) tmg_connection_filter_out, 2, 0, 0);
  gh_new_procedure ("connection-filter-tree-out", (FN) tmg_connection_filter_tree_out, 2, 0, 0);
  gh_new_procedure ("connection-exec", (FN) tmg_connection_exec, 3, 0, 0);
  gh_new_procedure ("connection-eval", (FN) tmg_connection_eval, 3, 0, 0);
  gh_new_procedure ("get-locale-language", (FN) tmg_get_locale_language, 0, 0, 0);
  gh_new_procedure ("menu-merge", (FN) tmg_menu_merge, 2, 0, 0);
  gh_new_procedure ("path-inf?", (FN) tmg_path_infP, 2, 0, 0);
  gh_new_procedure ("path-inf-eq?", (FN) tmg_path_inf_eqP, 2, 0, 0);
  gh_new_procedure ("path-less?", (FN) tmg_path_lessP, 2, 0, 0);
  gh_new_procedure ("path-less-eq?", (FN) tmg_path_less_eqP, 2, 0, 0);
  gh_new_procedure ("thomas-test", (FN) tmg_thomas_test, 1, 0, 0);
}

#endmodule //code_glue_basic
