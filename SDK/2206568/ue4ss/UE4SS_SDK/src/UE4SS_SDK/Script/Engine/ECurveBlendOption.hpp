#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ECurveBlendOption
    {
        enum Type
        {
            Override,
            DoNotOverride,
            NormalizeByWeight,
            BlendByWeight,
            UseBasePose,
            UseMaxValue,
            UseMinValue,
        };
    }
}
