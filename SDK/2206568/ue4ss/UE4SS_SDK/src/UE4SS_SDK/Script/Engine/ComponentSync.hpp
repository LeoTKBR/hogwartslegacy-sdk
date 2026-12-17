#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESyncOption.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FComponentSync
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FComponentSync& operator=(const FComponentSync& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        ESyncOption SyncOption{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
