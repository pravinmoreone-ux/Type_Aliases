//
// Created by PravinMore on 27/12/2025.
//

#ifndef TYPE_ALIASES_TYPES_H
#define TYPE_ALIASES_TYPES_H


#pragma once
#include <cstdint>

using Integer = int32_t;

#ifdef USE_64_BIT_INTS
using Integer = int64_t;
#else
using Integer = int32_t;
#endif

#endif //TYPE_ALIASES_TYPES_H