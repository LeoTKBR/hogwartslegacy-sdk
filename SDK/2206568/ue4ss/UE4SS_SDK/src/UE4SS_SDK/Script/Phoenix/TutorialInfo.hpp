#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialPosition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTutorialInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FTutorialInfo& operator=(const FTutorialInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Title{}; // 0x0
        FString Body{}; // 0x10
        FString BodyPC{}; // 0x20
        FString ImageName{}; // 0x30
        FString ButtonLegend{}; // 0x40
        bool Modal{}; // 0x50
        ETutorialPosition NonModalPosition{}; // 0x51
        uint8 padding_1[0x2]{}; // 0x52
        float DisplayTime{}; // 0x54
        FName MonitoredAction{}; // 0x58
        TEnumAsByte<EInputEvent> PressOrRelease{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61
        FString OptInMessage{}; // 0x68
        bool WaitForTaskCompleteMessage{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79
        TArray<FInputContextWithType> ContextOverrides{}; // 0x80
        FString DismissalEventName{}; // 0x90

        // Functions.
    };


}
