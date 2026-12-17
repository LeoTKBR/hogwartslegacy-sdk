#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPreviewMeshCollectionEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FPreviewMeshCollectionEntry& operator=(const FPreviewMeshCollectionEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeletalMesh> SkeletalMesh{}; // 0x0

        // Functions.
    };


}
