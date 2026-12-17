#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimationRecordingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FAnimationRecordingSettings& operator=(const FAnimationRecordingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bRecordInWorldSpace{}; // 0x0
        bool bRemoveRootAnimation{}; // 0x1
        bool bAutoSaveAsset{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float SampleRate{}; // 0x4
        float Length{}; // 0x8
        TEnumAsByte<ERichCurveInterpMode> InterpMode{}; // 0xC
        TEnumAsByte<ERichCurveTangentMode> TangentMode{}; // 0xD
        uint8 padding_2[0x1]{}; // 0xE
        bool bRecordTransforms{}; // 0xF
        bool bRecordCurves{}; // 0x10
        uint8 padding_3[0x3]{}; // 0x11

        // Functions.
    };


}
