#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGeometryCollectionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FGeometryCollectionSource& operator=(const FGeometryCollectionSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath SourceGeometryObject{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x18
        FTransform LocalTransform{}; // 0x20
        TArray<UMaterialInterface*> SourceMaterial{}; // 0x50

        // Functions.
    };


}
