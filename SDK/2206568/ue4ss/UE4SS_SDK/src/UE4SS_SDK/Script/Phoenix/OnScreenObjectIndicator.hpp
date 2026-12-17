#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanelSlot;
    class UUserWidget;
    class UWidgetComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnScreenObjectIndicator : public WSDK::AActor
    {
    public:
        // Properties.
        UWidgetComponent* WidgetComponent{}; // 0x248
        TSubclassOf<UUserWidget> IndicatorScreenWidgetClass{}; // 0x250
        UUserWidget* IndicatorScreenWidget{}; // 0x258
        UCanvasPanelSlot* OffscreenIndicatorHudSlot{}; // 0x260
        bool bOffscreen{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269

        // Functions.
    };


}
