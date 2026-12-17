#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshInstancingReplacementMethod.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UInstancedStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshInstancingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMeshInstancingSettings& operator=(const FMeshInstancingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AActor> ActorClassToUse{}; // 0x0
        int32 InstanceReplacementThreshold{}; // 0x8
        EMeshInstancingReplacementMethod MeshReplacementMethod{}; // 0xC
        bool bSkipMeshesWithVertexColors{}; // 0xD
        bool bUseHLODVolumes{}; // 0xE
        uint8 padding_1[0x1]{}; // 0xF
        TSubclassOf<UInstancedStaticMeshComponent> ISMComponentToUse{}; // 0x10

        // Functions.
    };


}
