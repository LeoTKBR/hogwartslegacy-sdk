#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioEventTrackSectionData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameter.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameter_AkAudioEvent : public WSDK::USceneRigParameter
    {
    public:
        // Properties.
        FSceneRigAkAudioEventTrackSectionData Value{}; // 0x38

        // Functions.
    };


}
