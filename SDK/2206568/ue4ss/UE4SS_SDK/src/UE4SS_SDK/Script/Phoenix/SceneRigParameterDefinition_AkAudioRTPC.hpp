#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioRTPCTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameterDefinition_AkAudioRTPC : public WSDK::USceneRigParameterDefinition
    {
    public:
        // Properties.
        FSceneRigAkAudioRTPCTrackSectionData DefaultEvent{}; // 0x38

        // Functions.
    };


}
