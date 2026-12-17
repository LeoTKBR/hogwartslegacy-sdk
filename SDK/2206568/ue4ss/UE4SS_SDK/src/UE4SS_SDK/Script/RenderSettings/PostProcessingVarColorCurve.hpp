#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EPostProcessingVarColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingVarColorCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x218;
        }

        FPostProcessingVarColorCurve& operator=(const FPostProcessingVarColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EPostProcessingVarColor Var{}; // 0x8
        uint8 padding_2[0x7]{}; // 0x9
        FRuntimeCurveLinearColor Curve{}; // 0x10

        // Functions.
    };


}
