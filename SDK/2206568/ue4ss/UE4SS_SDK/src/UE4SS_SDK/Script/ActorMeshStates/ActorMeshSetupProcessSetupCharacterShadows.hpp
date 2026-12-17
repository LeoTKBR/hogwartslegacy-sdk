#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupProcessCapsuleShadows.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupProcessSetupCharacterShadows : public WSDK::UActorMeshSetupProcessCapsuleShadows
    {
    public:
        // Properties.
        bool bCastShadow{}; // 0x40
        bool bCastDynamicShadow{}; // 0x41
        bool bCastStaticShadow{}; // 0x42
        bool bCastContactShadow{}; // 0x43
        FName NoContactShadowTag{}; // 0x44
        bool bOverride_bCastShadow{}; // 0x4C
        bool bOverride_bCastDynamicShadow{}; // 0x4D
        bool bOverride_bCastStaticShadow{}; // 0x4E
        bool bOverride_bCastContactShadow{}; // 0x4F

        // Functions.
    };


}
