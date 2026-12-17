#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMaterialParameter.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLocalStencilEffectColor : public WSDK::FLocalStencilEffectMaterialParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLocalStencilEffectColor& operator=(const FLocalStencilEffectColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x8

        // Functions.
    };


}
