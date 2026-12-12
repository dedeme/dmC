// Copyright 10-Oct-2026 ºDeme
// GNU General Public License - V3 <http://www.gnu.org/licenses/>

#include "sins.h"
#include <stdio.h>
#include <math.h>
#include "lib.h"

static Lib lib;

void sins_init(void) {
  lib = *glib();
}

void sins(void) {
  printf("test: %f\n", sin(0.5));
  lib.sin();
}


