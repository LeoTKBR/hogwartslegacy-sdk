#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/ESkinCacheUsage.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshBuildSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshOptimizationSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshLODInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FSkeletalMeshLODInfo& operator=(const FSkeletalMeshLODInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPerPlatformFloat ScreenSize{}; // 0x0
        FPerPlatformInt ForceShadowProxyLOD{}; // 0x4
        float LODHysteresis{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<int32> LODMaterialMap{}; // 0x10
        FSkeletalMeshBuildSettings BuildSettings{}; // 0x20
        FSkeletalMeshOptimizationSettings ReductionSettings{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x74
        TArray<FBoneReference> BonesToRemove{}; // 0x78
        TArray<FBoneReference> BonesToPrioritize{}; // 0x88
        float WeightOfPrioritization{}; // 0x98
        uint8 padding_3[0x4]{}; // 0x9C
        UAnimSequence* BakePose{}; // 0xA0
        UAnimSequence* BakePoseOverride{}; // 0xA8
        FString SourceImportFilename{}; // 0xB0
        ESkinCacheUsage SkinCacheUsage{}; // 0xC0
        uint8 bHasBeenSimplified : 1{}; // 0xC1 (0x1)
        uint8 bHasPerLODVertexColors : 1{}; // 0xC1 (0x2)
        uint8 bAllowCPUAccess : 1{}; // 0xC1 (0x4)
        uint8 bSupportUniformlyDistributedSampling : 1{}; // 0xC1 (0x8)
        uint8 padding_4[0x6]{}; // 0xC2

        // Functions.
    };


}
