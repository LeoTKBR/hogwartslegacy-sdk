#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UActorProvider;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ExecuteAblAbility : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> AblAbilityClass{}; // 0xA0
        bool PartialBodyAbility{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9
        UActorProvider* OtherActor{}; // 0xB0

        // Functions.
    };


}
