#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/TriangleID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderingPolygon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRenderingPolygon& operator=(const FRenderingPolygon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPolygonGroupID PolygonGroupID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FTriangleID> TriangulatedPolygonTriangleIndices{}; // 0x8

        // Functions.
    };


}
