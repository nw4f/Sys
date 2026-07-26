#ifndef NW_TYPES_H_
#define NW_TYPES_H_

#ifndef static_assert
    // https://stackoverflow.com/a/1597129
    #define TOKENPASTE(x, y) x ## y
    #define TOKENPASTE2(x, y) TOKENPASTE(x, y)

    #define static_assert(condition, ...) typedef int TOKENPASTE2(static_assert_, __LINE__)[(condition) ? 1 : -1]
#endif // static_assert

#include <cafe/os.h>

#include <cstddef>

#define NW_PLATFORM_CAFE

#if !defined(NW_DEBUG) && !defined(NW_DEVELOP) && !defined(NW_RELEASE)
    #error "Build target is not defined."
#endif

#define NW_INLINE inline
#if defined(NW_DEBUG)
    #define NW_FORCE_INLINE     inline
#else
    #define NW_FORCE_INLINE     __attribute__((always_inline)) inline
#endif

namespace nw {

typedef unsigned long IntPtr;
typedef signed long PtrDiff;

}

#define NW_CONFIG_USE_STATIC
#define NW_TABLE_FIELD static const

#define NW_DISALLOW_COPY_AND_ASSIGN(TypeName)   \
    TypeName(const TypeName&);                  \
    void operator=(const TypeName&)

#endif // NW_TYPES_H_
