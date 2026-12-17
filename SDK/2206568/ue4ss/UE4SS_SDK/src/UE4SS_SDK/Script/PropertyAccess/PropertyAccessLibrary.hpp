#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessCopyBatch.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessIndirection.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessIndirectionChain.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessPath.hpp>
#include <UE4SS_SDK/Script/PropertyAccess/PropertyAccessSegment.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropertyAccessLibrary
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FPropertyAccessLibrary& operator=(const FPropertyAccessLibrary& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPropertyAccessSegment> PathSegments{}; // 0x0
        TArray<FPropertyAccessPath> SrcPaths{}; // 0x10
        TArray<FPropertyAccessPath> DestPaths{}; // 0x20
        FPropertyAccessCopyBatch CopyBatches[4]{}; // 0x30
        TArray<FPropertyAccessIndirectionChain> SrcAccesses{}; // 0x70
        TArray<FPropertyAccessIndirectionChain> DestAccesses{}; // 0x80
        TArray<FPropertyAccessIndirection> Indirections{}; // 0x90
        TArray<int32> EventAccessIndices{}; // 0xA0
        uint8 padding_1[0x18]{}; // 0xB0

        // Functions.
    };


}
