#include <Rcpp.h>

// Native routines can then only be called via their registered R symbol objects,
// not by name as a string
// [[Rcpp::init]]
void force_symbols(DllInfo *dll) {
  R_forceSymbols(dll, TRUE);
}
