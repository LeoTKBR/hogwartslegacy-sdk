#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ERichCurveCompressionFormat
    {
        RCCF_Empty,
        RCCF_Constant,
        RCCF_Linear,
        RCCF_Cubic,
        RCCF_Mixed,
        RCCF_Weighted,
    };
}
