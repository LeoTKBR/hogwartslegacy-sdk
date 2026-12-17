#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EPolygonEdgeHardness.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexAndAttributes.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPolygonToCreate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPolygonToCreate& operator=(const FPolygonToCreate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPolygonGroupID PolygonGroupID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FVertexAndAttributes> PerimeterVertices{}; // 0x8
        FPolygonID OriginalPolygonID{}; // 0x18
        EPolygonEdgeHardness PolygonEdgeHardness{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D

        // Functions.
    };


}
