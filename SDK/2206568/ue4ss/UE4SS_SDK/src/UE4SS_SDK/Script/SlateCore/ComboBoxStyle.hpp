#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ComboButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateSound.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComboBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3F0;
        }

        FComboBoxStyle& operator=(const FComboBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FComboButtonStyle ComboButtonStyle{}; // 0x8
        FSlateSound PressedSlateSound{}; // 0x3C0
        FSlateSound SelectionChangeSlateSound{}; // 0x3D8

        // Functions.
    };


}
