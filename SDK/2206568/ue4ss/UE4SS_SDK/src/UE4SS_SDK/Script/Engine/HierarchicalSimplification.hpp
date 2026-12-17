#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MeshMergingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MeshProxySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x168 (unaligned: 0x168, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHierarchicalSimplification
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x168;
        }

        FHierarchicalSimplification& operator=(const FHierarchicalSimplification& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TransitionScreenSize{}; // 0x0
        float OverrideDrawDistance{}; // 0x4
        uint8 bUseOverrideDrawDistance : 1{}; // 0x8 (0x1)
        uint8 bAllowSpecificExclusion : 1{}; // 0x8 (0x2)
        uint8 bSimplifyMesh : 1{}; // 0x8 (0x4)
        uint8 bOnlyGenerateClustersForVolumes : 1{}; // 0x8 (0x8)
        uint8 bReusePreviousLevelClusters : 1{}; // 0x8 (0x10)
        uint8 padding_1 : 1{}; // 0x8 (0x20)
        uint8 padding_2 : 1{}; // 0x8 (0x40)
        uint8 padding_3 : 1{}; // 0x8 (0x80)
        uint8 padding_4[0x3]{}; // 0x9
        FMeshProxySettings ProxySetting{}; // 0xC
        FMeshMergingSettings MergeSetting{}; // 0xBC
        float DesiredBoundRadius{}; // 0x15C
        float DesiredFillingPercentage{}; // 0x160
        int32 MinNumberOfActorsToBuild{}; // 0x164

        // Functions.
    };


}
