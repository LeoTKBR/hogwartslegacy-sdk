#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimParentNodeAssetOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAnimParentNodeAssetOverride& operator=(const FAnimParentNodeAssetOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationAsset* NewAsset{}; // 0x0
        FGuid ParentNodeGuid{}; // 0x8

        // Functions.
    };


}
