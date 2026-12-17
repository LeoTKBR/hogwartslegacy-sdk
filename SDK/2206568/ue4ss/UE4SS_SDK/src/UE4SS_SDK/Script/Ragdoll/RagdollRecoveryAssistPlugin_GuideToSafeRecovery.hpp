#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollRecoveryAssistPlugin.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollRecoveryAssistPlugin_GuideToSafeRecovery : public WSDK::URagdollRecoveryAssistPlugin
    {
    public:
        // Properties.
        UCurveFloat* PushStrengthToTime{}; // 0x28
        float PushCutoffDistance{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
