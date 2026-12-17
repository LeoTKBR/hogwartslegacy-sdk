#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapDebugPane.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDebugTextPanel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        UUserWidget* DebugTextPanel{}; // 0x38
        FMapDebugPane DebugPanelInfo{}; // 0x40
        UClass* MapDebugWidgetClass{}; // 0xB0
        uint8 padding_2[0x20]{}; // 0xB8

        // Functions.
    };


}
