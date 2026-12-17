#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCFieldPathSegment
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRCFieldPathSegment& operator=(const FRCFieldPathSegment& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 ArrayIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FString ValuePropertyName{}; // 0x10
        FString MapKey{}; // 0x20
        uint8 padding_2[0x20]{}; // 0x30

        // Functions.
    };


}
