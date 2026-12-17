#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/SpinBoxStyle.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API USpinBoxWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FSpinBoxStyle SpinBoxStyle{}; // 0x30

        // Functions.
    };


}
