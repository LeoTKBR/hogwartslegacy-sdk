#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTagAndValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTagAndValue& operator=(const FTagAndValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Tag{}; // 0x0
        FString Value{}; // 0x8

        // Functions.
    };


}
