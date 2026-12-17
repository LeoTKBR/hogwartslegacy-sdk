#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EditableMeshAdapter.hpp>

namespace WSDK
{
    class UGeometryCollection;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableGeometryCollectionAdapter : public WSDK::UEditableMeshAdapter
    {
    public:
        // Properties.
        UGeometryCollection* GeometryCollection{}; // 0x28
        UGeometryCollection* OriginalGeometryCollection{}; // 0x30
        int32 GeometryCollectionLODIndex{}; // 0x38
        uint8 padding_1[0x9C]{}; // 0x3C

        // Functions.
    };


}
