#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA70 (unaligned: 0xA70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInlineEditableTextBlockStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA70;
        }

        FInlineEditableTextBlockStyle& operator=(const FInlineEditableTextBlockStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEditableTextBoxStyle EditableTextBoxStyle{}; // 0x8
        FTextBlockStyle TextStyle{}; // 0x800

        // Functions.
    };


}
