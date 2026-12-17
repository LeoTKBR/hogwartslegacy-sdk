#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRig.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x650
    // Size: 0x7E0 (unaligned: 0x7DD, alignment: 0x10)
    class RC_UE4SS_SDK_API UCR_Biped_C : public WSDK::UControlRig
    {
    public:
        // Properties.
        FTransform LeftFootTransform{}; // 0x650
        FTransform LeftToeTransform{}; // 0x680
        FTransform RightFootTransform{}; // 0x6B0
        FTransform RightToeTransform{}; // 0x6E0
        FTransform HipTransform{}; // 0x710
        float LeftFootAlpha{}; // 0x740
        float RightFootAlpha{}; // 0x744
        float HipAlpha{}; // 0x748
        float AimAlpha{}; // 0x74C
        FVector AimTarget{}; // 0x750
        uint8 padding_1[0x4]{}; // 0x75C
        FTransform LeftHandTransform{}; // 0x760
        FTransform RightHandTransform{}; // 0x790
        float LeftHandAlpha{}; // 0x7C0
        float RightHandAlpha{}; // 0x7C4
        float CushionAmount{}; // 0x7C8
        float LeftLegExtension{}; // 0x7CC
        float RightLegExtension{}; // 0x7D0
        float AimLooseness{}; // 0x7D4
        float SpineMobility{}; // 0x7D8
        bool ApplyConstraints{}; // 0x7DC

        // Functions.
    };


}
