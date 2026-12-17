#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_GameAiOptions : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        bool bOverrideAreCharactersInSceneTargetableByAi{}; // 0x88
        bool bAreCharactersInSceneTargetableByAi{}; // 0x89
        EStandardManagedPriority TargetableByAiPriority{}; // 0x8A
        bool bOverrideAreNpcsSuspended{}; // 0x8B
        bool bSuspendNpcs{}; // 0x8C
        uint8 padding_1[0x3]{}; // 0x8D

        // Functions.
    };


}
