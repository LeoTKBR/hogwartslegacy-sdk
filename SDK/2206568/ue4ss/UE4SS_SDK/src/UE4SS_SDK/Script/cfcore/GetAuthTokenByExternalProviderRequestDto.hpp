#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ExternalAuthAdditionalInfoRequestDto.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetAuthTokenByExternalProviderRequestDto
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGetAuthTokenByExternalProviderRequestDto& operator=(const FGetAuthTokenByExternalProviderRequestDto& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Provider{}; // 0x0
        FString Token{}; // 0x10
        FExternalAuthAdditionalInfoRequestDto additionalInfo{}; // 0x20

        // Functions.
    };


}
