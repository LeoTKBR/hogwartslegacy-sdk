#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsiderationWithDisplayName
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FConsiderationWithDisplayName& operator=(const FConsiderationWithDisplayName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DisplayName{}; // 0x0
        UQualifierConsideration* Consideration{}; // 0x10

        // Functions.
    };


}
