#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModArrayResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FModArrayResponse& operator=(const FModArrayResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCFCoreMod> Data{}; // 0x0
        FCFCoreApiResponsePagination pagination{}; // 0x10

        // Functions.
    };


}
