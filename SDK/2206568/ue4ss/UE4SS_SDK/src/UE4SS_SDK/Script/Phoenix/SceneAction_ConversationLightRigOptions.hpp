#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConversationLightRigOptions : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        bool GetFromConversation{}; // 0xA0
        bool bKeepStateOnCompletion{}; // 0xA1
        bool bUsesSkyColors{}; // 0xA2
        uint8 padding_1[0x1]{}; // 0xA3
        float KeyLightColorTemperature{}; // 0xA4
        float RimLightColorTemperature{}; // 0xA8
        float FillLightColorTemperature{}; // 0xAC
        float KeyLightIntensity{}; // 0xB0
        float RimLightIntensity{}; // 0xB4
        float FillLightIntensity{}; // 0xB8
        uint8 padding_2[0x4]{}; // 0xBC

        // Functions.
    };


}
