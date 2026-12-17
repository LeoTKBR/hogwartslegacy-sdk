#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionParameter_AkAudioRTPC.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AkAudioRTPC : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FActionParameter_AkAudioRTPC RTPCInfo{}; // 0xA0

        // Functions.
    };


}
