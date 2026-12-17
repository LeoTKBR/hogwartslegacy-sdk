#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UWidget_DebugHUD_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UTextBlock* TextBlock_1{}; // 0x268
        FText DebugText{}; // 0x270

        // Functions.
    };


}
