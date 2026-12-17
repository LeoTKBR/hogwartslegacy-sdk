#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInputSymbol.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x88
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_FadeOutFadeIn : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        EStandardManagedPriority FadePriority{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89
        UFloatProvider* BlendTime{}; // 0x90
        FColor FadeColor{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        FTimeRigInputSymbol StartBlendOut{}; // 0xA0
        FTimeRigOutputSymbol BlendIn{}; // 0xB8
        FTimeRigOutputSymbol BlendOut{}; // 0xD0

        // Functions.
    };


}
