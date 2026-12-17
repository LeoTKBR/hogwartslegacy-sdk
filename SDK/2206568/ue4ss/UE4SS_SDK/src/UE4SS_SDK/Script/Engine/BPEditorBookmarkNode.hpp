#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBPEditorBookmarkNode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBPEditorBookmarkNode& operator=(const FBPEditorBookmarkNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid NodeGuid{}; // 0x0
        FGuid ParentGuid{}; // 0x10
        FText DisplayName{}; // 0x20

        // Functions.
    };


}
