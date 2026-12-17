#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionParameter_AkAudioEvent.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AkAudioEvent : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FActionParameter_AkAudioEvent Event{}; // 0xA0
        FActionParameter_AkAudioEvent StopEvent{}; // 0xC8
        bool DisableAudioOcclusion{}; // 0xF0
        uint8 padding_1[0x3]{}; // 0xF1
        FName AttachPointName{}; // 0xF4
        uint8 padding_2[0x4]{}; // 0xFC

        // Functions.
    };


}
