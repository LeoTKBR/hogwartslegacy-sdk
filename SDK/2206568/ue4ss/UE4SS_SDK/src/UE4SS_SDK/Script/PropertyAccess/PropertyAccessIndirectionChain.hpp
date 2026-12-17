#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropertyAccessIndirectionChain
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPropertyAccessIndirectionChain& operator=(const FPropertyAccessIndirectionChain& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TFieldPath<FProperty> Property{}; // 0x0
        int32 IndirectionStartIndex{}; // 0x20
        int32 IndirectionEndIndex{}; // 0x24
        int32 EventID{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
