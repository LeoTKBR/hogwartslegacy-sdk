#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentWeightMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlueprintCurveKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FBlueprintCurveKey& operator=(const FBlueprintCurveKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ERichCurveInterpMode> InterpMode{}; // 0x0
        TEnumAsByte<ERichCurveTangentMode> TangentMode{}; // 0x1
        TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float Time{}; // 0x4
        float Value{}; // 0x8
        float ArriveTangent{}; // 0xC
        float ArriveTangentWeight{}; // 0x10
        float LeaveTangent{}; // 0x14
        float LeaveTangentWeight{}; // 0x18

        // Functions.
    };


}
