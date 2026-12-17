#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPreviewAttachedObjectPair
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPreviewAttachedObjectPair& operator=(const FPreviewAttachedObjectPair& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UObject> AttachedObject{}; // 0x0
        UObject* Object{}; // 0x28
        FName AttachedTo{}; // 0x30

        // Functions.
    };


}
