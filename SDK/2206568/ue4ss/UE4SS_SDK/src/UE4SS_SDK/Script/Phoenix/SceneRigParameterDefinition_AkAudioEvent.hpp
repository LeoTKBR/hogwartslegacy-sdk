#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioEventTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_AkAudioEvent : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        FSceneRigAkAudioEventTrackSectionData DefaultEvent{}; // 0x38

        // Functions.
    };


}
