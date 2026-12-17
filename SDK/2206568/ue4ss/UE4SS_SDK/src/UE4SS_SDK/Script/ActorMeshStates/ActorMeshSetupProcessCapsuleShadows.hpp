#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupProcessFiltered.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupProcessCapsuleShadows : public WSDK::UActorMeshSetupProcessFiltered
    {
    public:
        // Properties.
        bool bCastCapsuleDirectShadow{}; // 0x30
        bool bCastCapsuleIndirectShadow{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        float CapsuleIndirectShadowMinVisibility{}; // 0x34
        bool bCanUsePhysicsCapsulesToShadow{}; // 0x38
        bool bForcePhysicsCapsulesToShadow{}; // 0x39
        bool bOverride_bCastCapsuleDirectShadow{}; // 0x3A
        bool bOverride_bCastCapsuleIndirectShadow{}; // 0x3B
        bool bOverride_CapsuleIndirectShadowMinVisibility{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
