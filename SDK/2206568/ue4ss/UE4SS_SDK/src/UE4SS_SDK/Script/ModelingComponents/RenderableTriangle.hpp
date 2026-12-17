#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/RenderableTriangleVertex.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderableTriangle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FRenderableTriangle& operator=(const FRenderableTriangle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        FRenderableTriangleVertex Vertex0{}; // 0x8
        FRenderableTriangleVertex Vertex1{}; // 0x2C
        FRenderableTriangleVertex Vertex2{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
