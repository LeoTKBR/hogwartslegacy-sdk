#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ScrollBarStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    class RC_UE4SS_SDK_API UScrollBarWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FScrollBarStyle ScrollBarStyle{}; // 0x30

        // Functions.
    };


}
