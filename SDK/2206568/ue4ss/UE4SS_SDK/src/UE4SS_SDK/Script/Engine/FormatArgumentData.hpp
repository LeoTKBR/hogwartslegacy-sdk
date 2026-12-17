#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EFormatArgumentType.hpp>
#include <UE4SS_SDK/Script/Engine/ETextGender.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFormatArgumentData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FFormatArgumentData& operator=(const FFormatArgumentData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ArgumentName{}; // 0x0
        TEnumAsByte<EFormatArgumentType::Type> ArgumentValueType{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FText ArgumentValue{}; // 0x18
        int32 ArgumentValueInt{}; // 0x30
        float ArgumentValueFloat{}; // 0x34
        ETextGender ArgumentValueGender{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
