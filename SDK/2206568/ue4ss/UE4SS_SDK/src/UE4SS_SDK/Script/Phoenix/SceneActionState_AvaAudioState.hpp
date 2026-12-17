#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAvaAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AvaAudioState : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        FSceneRigAvaAudioStateTrackSectionData AvaAudioStateData{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
