#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponseError.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreErrorCodes.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreError
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCFCoreError& operator=(const FCFCoreError& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool isError{}; // 0x0
        ECFCoreErrorCodes code{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FCFCoreApiResponseError apiError{}; // 0x8
        FString Description{}; // 0x28

        // Functions.
    };


}
