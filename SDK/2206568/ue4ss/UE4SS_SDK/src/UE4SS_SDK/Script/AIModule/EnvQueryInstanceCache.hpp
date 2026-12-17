#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x0
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvQueryInstanceCache
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x178;
        }

        FEnvQueryInstanceCache& operator=(const FEnvQueryInstanceCache& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEnvQuery* Template{}; // 0x0
        uint8 padding_1[0x170]{}; // 0x8

        // Functions.
    };


}
