#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFactsheetButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x4A8
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFactsheetButtonWidget : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FString FactsheetButtonItemName{}; // 0x4A8
        FString FactsheetButtonItemDesc{}; // 0x4B8
        FString FactsheetButtonCharacterAsked{}; // 0x4C8
        FString FactsheetButtonSuggestedLead{}; // 0x4D8
        EFactsheetButtonState FactsheetButtonItemState{}; // 0x4E8
        uint8 padding_1[0x3]{}; // 0x4E9
        int32 FactsheetRelativeSocialCapital{}; // 0x4EC
        int32 FactsheetSocialNeeded{}; // 0x4F0
        uint8 padding_2[0x4]{}; // 0x4F4

        // Functions.
    };


}
