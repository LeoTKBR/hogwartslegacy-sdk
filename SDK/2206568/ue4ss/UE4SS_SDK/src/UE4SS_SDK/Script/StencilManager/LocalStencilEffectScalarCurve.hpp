#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMaterialParameter.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectScalarCurve : public WSDK::FLocalStencilEffectMaterialParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLocalStencilEffectScalarCurve& operator=(const FLocalStencilEffectScalarCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveFloat* Curve{}; // 0x8

        // Functions.
    };


}
