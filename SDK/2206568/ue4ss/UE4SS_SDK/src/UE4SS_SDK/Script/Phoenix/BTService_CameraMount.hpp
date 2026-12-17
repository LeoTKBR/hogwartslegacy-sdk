#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_CameraBase.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_CameraMount : public WSDK::UBTService_CameraBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FBlackboardKeySelector MountingCreatureKey{}; // 0x78
        uint8 padding_2[0x8]{}; // 0xA0
        FBlackboardKeySelector DismountingCreatureKey{}; // 0xA8
        uint8 padding_3[0x8]{}; // 0xD0
        FBlackboardKeySelector TrotMountOrDismountKey{}; // 0xD8
        uint8 padding_4[0x8]{}; // 0x100
        FBlackboardKeySelector MountGaitKey{}; // 0x108
        uint8 padding_5[0x8]{}; // 0x130
        FBlackboardKeySelector MountMovementStateKey{}; // 0x138
        uint8 padding_6[0x8]{}; // 0x160
        FBlackboardKeySelector MountTakingOffKey{}; // 0x168
        uint8 padding_7[0x8]{}; // 0x190
        FBlackboardKeySelector MountMovementModeKey{}; // 0x198
        uint8 padding_8[0x8]{}; // 0x1C0
        FBlackboardKeySelector MountChargingKey{}; // 0x1C8
        uint8 padding_9[0x8]{}; // 0x1F0
        FBlackboardKeySelector MountIdleBreakKey{}; // 0x1F8

        // Functions.
    };


}
