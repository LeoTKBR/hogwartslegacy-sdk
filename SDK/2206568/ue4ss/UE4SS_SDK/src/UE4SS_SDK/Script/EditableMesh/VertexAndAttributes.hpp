#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/MeshElementAttributeList.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexInstanceID.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVertexAndAttributes
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FVertexAndAttributes& operator=(const FVertexAndAttributes& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVertexInstanceID VertexInstanceID{}; // 0x0
        FVertexID VertexID{}; // 0x4
        FMeshElementAttributeList PolygonVertexAttributes{}; // 0x8

        // Functions.
    };


}
