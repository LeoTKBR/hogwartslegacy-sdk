#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_AimHead : public WSDK::UIKDriver
    {
    public:
        // Properties.
        FBoneReferenceEx HeadBone{}; // 0x28
        TArray<FBoneReferenceEx> NeckBones{}; // 0x38
        TArray<FBoneReferenceEx> SpineBones{}; // 0x48
        float YawLimit{}; // 0x58
        float PitchLimit{}; // 0x5C
        float BackDeadZoneAngle{}; // 0x60
        FRotator ConeRotationOffset{}; // 0x64
        FRotator TaskRotationOffset{}; // 0x70
        float BlendSpeed{}; // 0x7C
        float TimeDelay{}; // 0x80
        float DelayStartTime{}; // 0x84
        FVector PrevTargetDirection{}; // 0x88
        uint8 padding_1[0x24]{}; // 0x94

        // Functions.
    };


}
