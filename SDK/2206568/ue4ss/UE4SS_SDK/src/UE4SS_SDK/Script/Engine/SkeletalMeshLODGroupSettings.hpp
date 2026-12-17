#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneFilter.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneFilterActionOption.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshOptimizationSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshLODGroupSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FSkeletalMeshLODGroupSettings& operator=(const FSkeletalMeshLODGroupSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPerPlatformFloat ScreenSize{}; // 0x0
        float LODHysteresis{}; // 0x4
        EBoneFilterActionOption BoneFilterActionOption{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TArray<FBoneFilter> BoneList{}; // 0x10
        TArray<FName> BonesToPrioritize{}; // 0x20
        float WeightOfPrioritization{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        UAnimSequence* BakePose{}; // 0x38
        FSkeletalMeshOptimizationSettings ReductionSettings{}; // 0x40

        // Functions.
    };


}
