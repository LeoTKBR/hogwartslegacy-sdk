#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPremiumModsCheckRequestResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPremiumModsCheckRequestResponse& operator=(const FPremiumModsCheckRequestResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> Data{}; // 0x0
        FString sig{}; // 0x10

        // Functions.
    };


}
