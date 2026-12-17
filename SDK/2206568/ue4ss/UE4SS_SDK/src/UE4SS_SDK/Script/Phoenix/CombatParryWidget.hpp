#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CombatParryInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCombatParryButtonCallout;
    class UObject;

    // Super Size: 0x328
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatParryWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UCombatParryButtonCallout* CombatParryButtonCallout0{}; // 0x328
        UCombatParryButtonCallout* CombatParryButtonCallout1{}; // 0x330
        UCombatParryButtonCallout* CombatParryButtonCallout2{}; // 0x338
        UCombatParryButtonCallout* CombatParryButtonCalloutForOutro{}; // 0x340
        TArray<FCombatParryInfo> CombatParryInfos{}; // 0x348
        TArray<UCombatParryButtonCallout*> CombatParryButtonCallouts{}; // 0x358
        uint8 padding_1[0x8]{}; // 0x368

        // Functions.
        void OnDifficultyChanged(EDifficulty NewDifficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryWidget:OnDifficultyChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewDifficulty, EDifficulty, 0x0)
            UE_CALL_FUNCTION()
        }
        void CombatParryInfoTimerFinished(UObject* Caller, int32 WindowID, int32 ParryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryWidget:CombatParryInfoTimerFinished", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WindowID, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParryType, int32, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
