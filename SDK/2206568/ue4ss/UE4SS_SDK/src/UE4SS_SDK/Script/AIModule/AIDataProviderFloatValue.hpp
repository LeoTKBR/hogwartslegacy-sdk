#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderTypedValue.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDataProviderFloatValue : public WSDK::FAIDataProviderTypedValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAIDataProviderFloatValue& operator=(const FAIDataProviderFloatValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DefaultValue{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
