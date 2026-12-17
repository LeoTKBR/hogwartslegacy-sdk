#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreApiResponseError
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCFCoreApiResponseError& operator=(const FCFCoreApiResponseError& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool cancelled{}; // 0x0
        bool badRequest{}; // 0x1
        bool entityNotFound{}; // 0x2
        bool serverUnreachable{}; // 0x3
        bool missingPriviliges{}; // 0x4
        bool tokenExpired{}; // 0x5
        bool resourceExpired{}; // 0x6
        bool failedToParseServerResponse{}; // 0x7
        int32 ErrorCode{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FString Description{}; // 0x10

        // Functions.
    };


}
