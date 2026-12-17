#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/CheckBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheckBoxWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FCheckBoxStyle CheckBoxStyle{}; // 0x30

        // Functions.
    };


}
