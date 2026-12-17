#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryItemType;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvQueryResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FEnvQueryResult& operator=(const FEnvQueryResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        TSubclassOf<UEnvQueryItemType> ItemType{}; // 0x10
        uint8 padding_2[0x14]{}; // 0x18
        int32 OptionIndex{}; // 0x2C
        int32 QueryID{}; // 0x30
        uint8 padding_3[0xC]{}; // 0x34

        // Functions.
    };


}
