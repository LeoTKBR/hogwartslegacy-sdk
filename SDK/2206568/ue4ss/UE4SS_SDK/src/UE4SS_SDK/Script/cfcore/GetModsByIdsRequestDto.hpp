#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetModsByIdsRequestDto
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGetModsByIdsRequestDto& operator=(const FGetModsByIdsRequestDto& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> modIds{}; // 0x0
        TArray<int64> devModIds{}; // 0x10
        bool filterPcOnly{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
