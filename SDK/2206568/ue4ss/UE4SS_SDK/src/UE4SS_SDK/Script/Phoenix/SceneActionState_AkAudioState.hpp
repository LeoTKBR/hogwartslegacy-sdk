#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AkAudioState : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        FSceneRigAkAudioStateTrackSectionData AkAudioStateData{}; // 0x50

        // Functions.
    };


}
