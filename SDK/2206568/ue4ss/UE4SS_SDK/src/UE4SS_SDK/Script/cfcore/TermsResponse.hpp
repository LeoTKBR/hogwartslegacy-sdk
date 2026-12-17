#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/Terms.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTermsResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FTermsResponse& operator=(const FTermsResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTerms Data{}; // 0x0

        // Functions.
    };


}
