#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/PaintedVertex.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticMeshVertexColorLODData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FStaticMeshVertexColorLODData& operator=(const FStaticMeshVertexColorLODData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPaintedVertex> PaintedVertices{}; // 0x0
        TArray<FColor> VertexBufferColors{}; // 0x10
        uint32 LODIndex{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
