#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionParameter_AkAudioState.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AkAudioState : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FActionParameter_AkAudioState StateInfo{}; // 0x88

        // Functions.
    };


}
