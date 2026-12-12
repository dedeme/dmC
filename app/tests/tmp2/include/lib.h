// Copyright 10-Oct-2026 ºDeme
// GNU General Public License - V3 <http://www.gnu.org/licenses/>

#ifndef LIB_H
  #define LIB_H

typedef struct {
  void (*sin)(void);
} Lib;

Lib *glib(void);

#endif
