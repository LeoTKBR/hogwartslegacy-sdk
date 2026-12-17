#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddArmLengthFromTargetSize : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* Target{}; // 0x1B8
        FRuntimeFloatCurve ArmLengthOffsetFromTargetSize{}; // 0x1C0
        bool bUpdateArmLength{}; // 0x248
        uint8 padding_1[0x17]{}; // 0x249

        // Functions.
    };


}
