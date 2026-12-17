#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderValue.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDataProviderStructValue : public WSDK::FAIDataProviderValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAIDataProviderStructValue& operator=(const FAIDataProviderStructValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x20

        // Functions.
    };


}
