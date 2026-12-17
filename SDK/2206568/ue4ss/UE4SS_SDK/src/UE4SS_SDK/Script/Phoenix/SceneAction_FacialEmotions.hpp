#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedFacialEmotionPriority.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_FacialEmotions : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        EFacialEmotion Emotion{}; // 0xA0
        EManagedFacialEmotionPriority Priority{}; // 0xA1
        uint8 padding_1[0x2]{}; // 0xA2
        float BlendInTime{}; // 0xA4

        // Functions.
    };


}
