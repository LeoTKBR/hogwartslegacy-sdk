#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPlayerPerceptionEnableDisable.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlayerPerception : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        EPlayerPerceptionEnableDisable InteractTargeting{}; // 0x88
        EPlayerPerceptionEnableDisable AutoTargeting{}; // 0x89
        EPlayerPerceptionEnableDisable OppugnoTargeting{}; // 0x8A
        uint8 padding_1[0x5]{}; // 0x8B
        UActorProvider* SpecialAutoTarget{}; // 0x90

        // Functions.
    };


}
