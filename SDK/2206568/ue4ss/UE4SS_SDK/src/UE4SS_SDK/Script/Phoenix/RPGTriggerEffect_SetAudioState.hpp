#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_SetAudioState : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        FName stateGroup{}; // 0x40
        FName State{}; // 0x48

        // Functions.
    };


}
