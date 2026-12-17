#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGenPremiumCheckoutUrlRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FGenPremiumCheckoutUrlRequest& operator=(const FGenPremiumCheckoutUrlRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> modIds{}; // 0x0
        TMap<FString, FString> tracking{}; // 0x10

        // Functions.
    };


}
