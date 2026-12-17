#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FRenderingPolygonGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRenderingPolygonGroup& operator=(const FRenderingPolygonGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 RenderingSectionIndex{}; // 0x0
        int32 MaterialIndex{}; // 0x4
        int32 MaxTriangles{}; // 0x8
        uint8 padding_1[0x3C]{}; // 0xC

        // Functions.
    };


}
