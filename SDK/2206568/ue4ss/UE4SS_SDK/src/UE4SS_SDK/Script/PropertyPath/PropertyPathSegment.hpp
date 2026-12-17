#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStruct;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropertyPathSegment
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FPropertyPathSegment& operator=(const FPropertyPathSegment& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 ArrayIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        UStruct* Struct{}; // 0x10
        uint8 padding_2[0x10]{}; // 0x18

        // Functions.
    };


}
