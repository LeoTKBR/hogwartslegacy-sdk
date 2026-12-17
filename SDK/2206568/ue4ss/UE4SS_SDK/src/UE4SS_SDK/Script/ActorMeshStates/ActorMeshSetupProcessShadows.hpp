#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupProcessFiltered.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupProcessShadows : public WSDK::UActorMeshSetupProcessFiltered
    {
    public:
        // Properties.
        bool bCastShadow{}; // 0x30
        bool bCastDynamicShadow{}; // 0x31
        bool bCastStaticShadow{}; // 0x32
        bool bCastContactShadow{}; // 0x33
        FName NoContactShadowTag{}; // 0x34
        bool bOverride_bCastShadow{}; // 0x3C
        bool bOverride_bCastDynamicShadow{}; // 0x3D
        bool bOverride_bCastStaticShadow{}; // 0x3E
        bool bOverride_bCastContactShadow{}; // 0x3F

        // Functions.
    };


}
