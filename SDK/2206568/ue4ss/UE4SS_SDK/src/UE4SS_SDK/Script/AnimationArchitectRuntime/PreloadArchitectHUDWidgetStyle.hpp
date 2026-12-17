#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/PreloadArchitectHUDStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyleContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x11E0 (unaligned: 0x11E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPreloadArchitectHUDWidgetStyle : public WSDK::USlateWidgetStyleContainerBase
    {
    public:
        // Properties.
        FPreloadArchitectHUDStyle PreloadArchitectHUDStyle{}; // 0x30

        // Functions.
    };


}
