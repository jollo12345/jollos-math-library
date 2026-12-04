#ifndef JML_GEOMETRIC_DISTANCE_H
#define JML_GEOMETRIC_DISTANCE_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/arithmetic/sub.h"
#include "jml/geometric/length.h"

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

#define JML_distance(arg_1, arg_2) \
    JML_length(JML_sub(arg_1, arg_2))

#endif  // JML_GEOMETRIC_DISTANCE_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_GEOMETRIC_DISTANCE_H_WITHOUT_PREFIX)
#define JML_GEOMETRIC_DISTANCE_H_WITHOUT_PREFIX

#define distance(arg_1, arg_2) \
    JML_distance(arg_1, arg_2)

#endif  // JML_GEOMETRIC_DISTANCE_H_WITHOUT_PREFIX
