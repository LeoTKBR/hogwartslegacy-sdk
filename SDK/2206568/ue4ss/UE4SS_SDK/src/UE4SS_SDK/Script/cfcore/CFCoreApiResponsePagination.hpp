#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCFCoreApiResponsePagination
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCFCoreApiResponsePagination& operator=(const FCFCoreApiResponsePagination& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Index{}; // 0x0
        int32 pageSize{}; // 0x4
        int32 resultCount{}; // 0x8
        int32 totalCount{}; // 0xC

        // Functions.
    };


}
