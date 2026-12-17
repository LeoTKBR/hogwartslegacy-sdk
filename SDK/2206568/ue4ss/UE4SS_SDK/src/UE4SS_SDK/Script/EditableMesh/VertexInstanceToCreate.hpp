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
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVertexInstanceToCreate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVertexInstanceToCreate& operator=(const FVertexInstanceToCreate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVertexID VertexID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FMeshElementAttributeList VertexInstanceAttributes{}; // 0x8
        FVertexInstanceID OriginalVertexInstanceID{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
