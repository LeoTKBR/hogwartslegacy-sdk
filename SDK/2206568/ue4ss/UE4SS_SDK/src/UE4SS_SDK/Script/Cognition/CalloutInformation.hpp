#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutActions.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutBlipType.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutType.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCalloutInformation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FCalloutInformation& operator=(const FCalloutInformation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECalloutType CalloutType{}; // 0x0
        ECalloutBlipType CalloutBlipType{}; // 0x1
        ECalloutActions CalloutAction{}; // 0x2
        uint8 padding_1[0x5]{}; // 0x3
        FText TargetName{}; // 0x8
        FSlateColor CalloutTextColor{}; // 0x20
        float CalloutInteractDistance{}; // 0x48
        bool bGrayOutButton{}; // 0x4C
        bool bIsTargetNameTranslatable{}; // 0x4D
        bool Owned{}; // 0x4E
        uint8 padding_2[0x1]{}; // 0x4F
        float CalloutChargeTime{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54

        // Functions.
    };


}
