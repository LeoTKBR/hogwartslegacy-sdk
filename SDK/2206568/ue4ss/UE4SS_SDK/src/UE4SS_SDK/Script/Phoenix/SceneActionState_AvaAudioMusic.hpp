#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAvaAudioMusicTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AvaAudioMusic : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        FSceneRigAvaAudioMusicTrackSectionData AvaAudioMusicData{}; // 0x70

        // Functions.
    };


}
