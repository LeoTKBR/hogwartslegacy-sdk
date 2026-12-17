#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EBlendableLocation
    {
        BL_AfterTonemapping,
        BL_BeforeTonemapping,
        BL_BeforeTranslucency,
        BL_ReplacingTonemapper,
        BL_SSRInput,
    };
}
