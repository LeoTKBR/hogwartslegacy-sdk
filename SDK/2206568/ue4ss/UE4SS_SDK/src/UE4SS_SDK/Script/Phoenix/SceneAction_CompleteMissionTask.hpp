#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionName.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CompleteMissionTask : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FMissionName Mission{}; // 0x88
        FString missionStepNickname{}; // 0x90

        // Functions.
    };


}
