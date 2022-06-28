Pref::output(()->(fprint(NoNL,0,"".generate::TeX(args())."");null())):
Pref::ansi(FALSE):
Pref::echo(FALSE):
Pref::prompt(TRUE):
Pref::promptString(""):
plotlib::plotsetup(X11):
module(shell):
LIBPATH:=shell::getEnv("TEXMACS_MUPAD_PATH")."/patchlib.tar#patchlib/",LIBPATH:
