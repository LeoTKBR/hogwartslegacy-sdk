#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/MeshElementAttributeList.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexInstanceID.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAttributesForVertexInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAttributesForVertexInstance& operator=(const FAttributesForVertexInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVertexInstanceID VertexInstanceID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FMeshElementAttributeList VertexInstanceAttributes{}; // 0x8

        // Functions.
    };


}
