#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponentInstanceData.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshVertexColorLODData.hpp>
#include <UE4SS_SDK/Script/Engine/StreamingTextureBuildInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x100
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    struct RC_UE4SS_SDK_API FStaticMeshComponentInstanceData : public WSDK::FPrimitiveComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FStaticMeshComponentInstanceData& operator=(const FStaticMeshComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* StaticMesh{}; // 0x100
        TArray<FStaticMeshVertexColorLODData> VertexColorLODs{}; // 0x108
        TArray<FGuid> CachedStaticLighting{}; // 0x118
        TArray<FStreamingTextureBuildInfo> StreamingTextureData{}; // 0x128
        uint8 padding_1[0x8]{}; // 0x138

        // Functions.
    };


}
