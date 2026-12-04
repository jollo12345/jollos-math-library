#ifndef JML_GEOMETRIC_NORMALIZE_H
#define JML_GEOMETRIC_NORMALIZE_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/arithmetic/div.h"
#include "jml/geometric/length.h"

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

#define JML_normalize(arg) \
    JML_div(arg, JML_length(arg))

#endif  // JML_GEOMETRIC_NORMALIZE_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_GEOMETRIC_NORMALIZE_H_WITHOUT_PREFIX)
#define JML_GEOMETRIC_NORMALIZE_H_WITHOUT_PREFIX

#define normalize(arg) \
    JML_normalize(arg)

#endif  // JML_GEOMETRIC_NORMALIZE_H_WITHOUT_PREFIX
