#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EBlendMode
    {
        BLEND_Opaque,
        BLEND_Masked,
        BLEND_Translucent,
        BLEND_Additive,
        BLEND_Modulate,
        BLEND_AlphaComposite,
        BLEND_AlphaHoldout,
    };
}
