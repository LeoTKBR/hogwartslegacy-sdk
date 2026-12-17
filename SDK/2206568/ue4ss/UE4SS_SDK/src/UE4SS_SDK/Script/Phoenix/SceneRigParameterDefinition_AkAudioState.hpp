#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_AkAudioState : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        FSceneRigAkAudioStateTrackSectionData DefaultEvent{}; // 0x38

        // Functions.
    };


}
