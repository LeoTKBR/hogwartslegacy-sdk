#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/ELocalStencilBoundsHintMode.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilBoundsHintComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API ULocalStencilBoundsHintComponent : public WSDK::ULocalStencilBoundsHintComponentBase
    {
    public:
        // Properties.
        ELocalStencilBoundsHintMode Mode{}; // 0x218
        bool bIgnoreVisibility{}; // 0x219
        bool bEnabled{}; // 0x21A
        uint8 padding_1[0x5]{}; // 0x21B

        // Functions.
    };


}
