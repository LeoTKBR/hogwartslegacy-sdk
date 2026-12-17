#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ECollisionTraceFlag
    {
        CTF_UseDefault,
        CTF_UseSimpleAndComplex,
        CTF_UseSimpleAsComplex,
        CTF_UseComplexAsSimple,
    };
}
