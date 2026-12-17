#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapLocTypes.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapLocItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMapLocItem& operator=(const FMapLocItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EMapLocTypes::Type> MapAction{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString ButtonKey{}; // 0x8
        FString LocKey{}; // 0x18

        // Functions.
    };


}
