#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOcclusionOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOcclusionTestMethod.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_AkEvent_Ava : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        UAkAudioEvent* AkAudioEvent{}; // 0x38
        FName SocketName{}; // 0x40
        bool bFollow{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float MaxDistanceToListener{}; // 0x4C
        TEnumAsByte<EOcclusionOption> OcclusionOption{}; // 0x50
        EOcclusionTestMethod OcclusionMethod{}; // 0x51
        bool bAutoDestroy{}; // 0x52
        bool bTickSpatialVolumes{}; // 0x53
        bool bOnlyWhenMovingOnGround{}; // 0x54
        bool bUseMotionListener{}; // 0x55
        bool bUsePlayerOrientatedMotionListener{}; // 0x56
        bool bOnlyPlayer{}; // 0x57

        // Functions.
    };


}
