#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirectionSource.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DisableIK : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        bool bDisableIK{}; // 0xA0
        bool bDisableFloorContact{}; // 0xA1
        bool bDisableLookAt{}; // 0xA2
        bool bDisablePoseFixup{}; // 0xA3
        EStandardManagedPriority IKPriority{}; // 0xA4
        uint8 padding_1[0x3]{}; // 0xA5
        UFloatProvider* BlendOutDuration{}; // 0xA8
        UFloatProvider* BlendInDuration{}; // 0xB0
        EAnimationDirectionSource LowestAllowedLookAtPriority{}; // 0xB8
        uint8 padding_2[0x7]{}; // 0xB9

        // Functions.
    };


}
