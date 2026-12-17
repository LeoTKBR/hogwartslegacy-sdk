#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAIDataProvider;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDataProviderValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAIDataProviderValue& operator=(const FAIDataProviderValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        UAIDataProvider* DataBinding{}; // 0x10
        FName DataField{}; // 0x18

        // Functions.
    };


}
