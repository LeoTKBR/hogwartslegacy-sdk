#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexIndexAndInstanceID.hpp>
#include <UE4SS_SDK/Script/EditableMesh/VertexInstancesForPolygonHole.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChangeVertexInstancesForPolygon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FChangeVertexInstancesForPolygon& operator=(const FChangeVertexInstancesForPolygon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPolygonID PolygonID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FVertexIndexAndInstanceID> PerimeterVertexIndicesAndInstanceIDs{}; // 0x8
        TArray<FVertexInstancesForPolygonHole> VertexIndicesAndInstanceIDsForEachHole{}; // 0x18

        // Functions.
    };


}
