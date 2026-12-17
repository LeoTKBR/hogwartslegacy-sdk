#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CapsuleComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UNPC_MovementCapsuleComponent : public WSDK::UCapsuleComponent
    {
    public:
        // Properties.
        bool bUseBoneLocationTracking{}; // 0x4A0
        uint8 padding_1[0x3]{}; // 0x4A1
        FName BoneNameToLocationTrack{}; // 0x4A4
        float CapsuleLocationInterpToSpeed{}; // 0x4AC
        float StartTrackingLocationTolerance{}; // 0x4B0
        float EndTrackingLocationTolerance{}; // 0x4B4
        bool bTrackBoneZ{}; // 0x4B8
        bool bUseInFloorSweep{}; // 0x4B9
        bool bDisabledAtSpawn{}; // 0x4BA
        bool bDisabledAlways{}; // 0x4BB
        TEnumAsByte<ECollisionEnabled::Type> ActivateCollisionEnabledType{}; // 0x4BC
        uint8 padding_2[0x23]{}; // 0x4BD

        // Functions.
    };


}
