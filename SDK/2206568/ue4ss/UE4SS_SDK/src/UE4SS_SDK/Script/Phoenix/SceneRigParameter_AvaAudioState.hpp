#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAvaAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameter.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameter_AvaAudioState : public WSDK::USceneRigParameter
    {
    public:
        // Properties.
        FSceneRigAvaAudioStateTrackSectionData Value{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
