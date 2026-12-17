#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BodySetup.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicalAnimationProfile.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalBodySetup : public WSDK::UBodySetup
    {
    public:
        // Properties.
        bool bSkipScaleFromAnimation{}; // 0x2A0
        uint8 padding_1[0x7]{}; // 0x2A1
        TArray<FPhysicalAnimationProfile> PhysicalAnimationData{}; // 0x2A8

        // Functions.
    };


}
