#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTable.hpp>
#include <UE4SS_SDK/Script/Phoenix/AnimatedCreditEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreditEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UDataTable;
    class UPhoenixCreditEntryWidget;

    // Super Size: 0x370
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixCreditsScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        TSoftObjectPtr<UDataTable> CreditsDataTable{}; // 0x370
        float RollAnimationDuration{}; // 0x398
        float TimeBetweenEntries{}; // 0x39C
        UCanvasPanel* CreditsCanvasPanel{}; // 0x3A0
        TArray<FCreditEntry> AllCreditEntries{}; // 0x3A8
        TArray<FAnimatedCreditEntry> AnimatedCreditEntries{}; // 0x3B8
        bool DataTableLoaded{}; // 0x3C8
        bool CreditsRolling{}; // 0x3C9
        bool LastEntryReached{}; // 0x3CA
        uint8 padding_1[0x1]{}; // 0x3CB
        float DurationMultiplier{}; // 0x3CC
        int32 CreditsEntryCounter{}; // 0x3D0
        float TotalRollTime{}; // 0x3D4
        float TimeToNextEntry{}; // 0x3D8
        uint8 padding_2[0x4]{}; // 0x3DC

        // Functions.
        void StartRollingCredits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCreditsScreen:StartRollingCredits", 0)
            UE_CALL_FUNCTION()
        }
        UPhoenixCreditEntryWidget* CreateCreditEntry(FCreditEntry CreditEntry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCreditsScreen:CreateCreditEntry", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECreditEntryType, CreditEntry.EntryType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CreditEntry.DurationFactor, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CreditEntry.Text, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CreditEntry.Translated, 0x0, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixCreditEntryWidget*, 0x28)
        }
    };


}
