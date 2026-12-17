#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseSampler.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseSampler_AnimCurves : public WSDK::UPoseSampler
    {
    public:
        // Properties.
        TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent{}; // 0x28
        int32 LODThreshold{}; // 0x30
        uint8 padding_1[0x24]{}; // 0x34

        // Functions.
    };


}
