#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationSharingScalability.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/PerSkeletonAnimationSharingSetup.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationSharingSetup : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FPerSkeletonAnimationSharingSetup> SkeletonSetups{}; // 0x28
        FAnimationSharingScalability ScalabilitySettings{}; // 0x38

        // Functions.
    };


}
