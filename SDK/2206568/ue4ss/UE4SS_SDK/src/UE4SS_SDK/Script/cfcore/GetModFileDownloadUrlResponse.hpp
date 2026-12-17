#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ModFileDownloadUrl.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetModFileDownloadUrlResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGetModFileDownloadUrlResponse& operator=(const FGetModFileDownloadUrlResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FModFileDownloadUrl Data{}; // 0x0
        FString sig{}; // 0x20

        // Functions.
    };


}
