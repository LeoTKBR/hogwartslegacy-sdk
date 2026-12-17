#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshInstanceData.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshLightMapInstanceData.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0xB8
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API FInstancedStaticMeshComponentInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FInstancedStaticMeshComponentInstanceData& operator=(const FInstancedStaticMeshComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* StaticMesh{}; // 0xB8
        FInstancedStaticMeshLightMapInstanceData CachedStaticLighting{}; // 0xC0
        TArray<FInstancedStaticMeshInstanceData> PerInstanceSMData{}; // 0x100
        TArray<float> PerInstanceSMCustomData{}; // 0x110
        uint8 padding_1[0x20]{}; // 0x120
        int32 InstancingRandomSeed{}; // 0x140
        uint8 padding_2[0xC]{}; // 0x144

        // Functions.
    };


}
