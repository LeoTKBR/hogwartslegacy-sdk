#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableTextWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FEditableTextStyle EditableTextStyle{}; // 0x30

        // Functions.
    };


}
