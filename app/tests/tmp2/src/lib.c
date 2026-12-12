// Copyright 10-Oct-2026 ºDeme
// GNU General Public License - V3 <http://www.gnu.org/licenses/>

#include <stdio.h>
#include <stdlib.h>
#include "lib.h"

static void fsin () {
  puts("Sin");
}

static Lib *libv = NULL;

Lib *glib(void) {
  if (libv) return libv;

  libv = malloc(sizeof(Lib));
  libv->sin = fsin;
  return libv;
}
