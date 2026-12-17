#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarInt32.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameplayMechanics.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialPosition.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialTransparency.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/TutorialLayoutData.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNewTutorialInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FNewTutorialInfo& operator=(const FNewTutorialInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Alias{}; // 0x0
        FString Title{}; // 0x8
        FString Body{}; // 0x18
        FString BodyPC{}; // 0x28
        TArray<FString> RuntimeText{}; // 0x38
        bool ShouldShowCursor{}; // 0x48
        bool ShouldHideCursorOnRemove{}; // 0x49
        bool PlaySoundEffectOnCompletion{}; // 0x4A
        bool Modal{}; // 0x4B
        ETutorialTransparency TransparencyType{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        FString ImageName{}; // 0x50
        TArray<FLegendItemData> LegendItems{}; // 0x60
        bool PausesTheGame{}; // 0x70
        bool ApplyBlur{}; // 0x71
        uint8 padding_2[0x2]{}; // 0x72
        float ExpiryTimer{}; // 0x74
        bool ExpiryTimerStartsAutomatically{}; // 0x78
        bool ForceCompleteOnExpiry{}; // 0x79
        bool AllowNonModalInput{}; // 0x7A
        uint8 padding_3[0x1]{}; // 0x7B
        float TimeDilationFactor{}; // 0x7C
        TArray<EGameplayMechanics> ExclusiveMechanics{}; // 0x80
        ETutorialPosition Position{}; // 0x90
        uint8 padding_4[0x3]{}; // 0x91
        FTutorialLayoutData PositionData{}; // 0x94
        float PreDelay{}; // 0xA4
        float PostDelay{}; // 0xA8
        FName WaitOnHermesMessage{}; // 0xAC
        EUMGInputAction CompletionButton{}; // 0xB4
        bool MustHoldCompletionButton{}; // 0xB5
        bool VisibleOverMenu{}; // 0xB6
        bool OpenPauseMenuOnComplete{}; // 0xB7
        FName PauseMenuPage{}; // 0xB8
        bool PauseMenuLockToPage{}; // 0xC0
        uint8 padding_5[0x7]{}; // 0xC1
        TArray<FName> HermesMessagesOnStepCompletion{}; // 0xC8
        TArray<FInputContextWithType> ContextOverrides{}; // 0xD8
        TArray<FName_GameLogicVarInt32> GameVarOverrides{}; // 0xE8
        FSoftObjectPath Video{}; // 0xF8

        // Functions.
    };


}
