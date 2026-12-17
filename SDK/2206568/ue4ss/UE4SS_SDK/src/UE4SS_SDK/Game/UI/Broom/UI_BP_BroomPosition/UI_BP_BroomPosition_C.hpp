#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomPosition_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixTextBlock* placeName{}; // 0x270
        UPhoenixTextBlock* placeNumber{}; // 0x278
        UPhoenixTextBlock* placeTime{}; // 0x280
        UImage* playerColorMarker{}; // 0x288
        int32 positionNumber{}; // 0x290
        uint8 padding_1[0x4]{}; // 0x294
        FString PlayerName{}; // 0x298

        // Functions.
        void SetPositionData(FString& RacerName, FText RacerTime, bool IsPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomPosition.UI_BP_BroomPosition_C:SetPositionData", 41)
            UE_COPY_PROPERTY_CUSTOM(RacerName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RacerTime, FText, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsPlayer, bool, 0x28)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomPosition.UI_BP_BroomPosition_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomPosition.UI_BP_BroomPosition_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomPosition(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomPosition.UI_BP_BroomPosition_C:ExecuteUbergraph_UI_BP_BroomPosition", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
