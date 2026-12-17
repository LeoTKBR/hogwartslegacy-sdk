#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ComboBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UComboBoxWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FComboBoxStyle ComboBoxStyle{}; // 0x30

        // Functions.
    };


}
