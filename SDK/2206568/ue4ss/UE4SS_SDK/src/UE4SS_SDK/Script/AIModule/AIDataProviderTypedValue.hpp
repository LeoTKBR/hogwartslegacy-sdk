#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderValue.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDataProviderTypedValue : public WSDK::FAIDataProviderValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAIDataProviderTypedValue& operator=(const FAIDataProviderTypedValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* PropertyType{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
