#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMaterialParameter.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectColorCurve : public WSDK::FLocalStencilEffectMaterialParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLocalStencilEffectColorCurve& operator=(const FLocalStencilEffectColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveLinearColor* Curve{}; // 0x8

        // Functions.
    };


}
