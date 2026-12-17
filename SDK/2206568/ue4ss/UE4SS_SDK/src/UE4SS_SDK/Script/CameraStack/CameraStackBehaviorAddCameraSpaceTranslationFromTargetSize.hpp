#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddCameraSpaceTranslationFromTargetSize : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* Target{}; // 0x1B8
        FRuntimeCurveVector TranslationOffsetFromTargetSize{}; // 0x1C0
        bool bUpdateAtRuntime{}; // 0x348
        uint8 padding_1[0x1F]{}; // 0x349

        // Functions.
    };


}
