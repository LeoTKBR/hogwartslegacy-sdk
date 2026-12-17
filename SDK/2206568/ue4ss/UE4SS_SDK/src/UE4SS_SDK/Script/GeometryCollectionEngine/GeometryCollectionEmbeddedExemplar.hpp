#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeometryCollectionEmbeddedExemplar
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGeometryCollectionEmbeddedExemplar& operator=(const FGeometryCollectionEmbeddedExemplar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath StaticMeshExemplar{}; // 0x0
        float StartCullDistance{}; // 0x18
        float EndCullDistance{}; // 0x1C
        int32 InstanceCount{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
