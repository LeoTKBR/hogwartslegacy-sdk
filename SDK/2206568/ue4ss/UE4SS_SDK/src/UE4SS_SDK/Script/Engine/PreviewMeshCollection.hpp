#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PreviewMeshCollectionEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UPreviewMeshCollection : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        USkeleton* Skeleton{}; // 0x38
        TArray<FPreviewMeshCollectionEntry> SkeletalMeshes{}; // 0x40

        // Functions.
    };


}
