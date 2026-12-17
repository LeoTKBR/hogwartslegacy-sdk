#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/UniqueNetIdWrapper.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUniqueNetIdRepl : public WSDK::FUniqueNetIdWrapper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FUniqueNetIdRepl& operator=(const FUniqueNetIdRepl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x17]{}; // 0x1
        TArray<uint8> ReplicationBytes{}; // 0x18

        // Functions.
    };


}
