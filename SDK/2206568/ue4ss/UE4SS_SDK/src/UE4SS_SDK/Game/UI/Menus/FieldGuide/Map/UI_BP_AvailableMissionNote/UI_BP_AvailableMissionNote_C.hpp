#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AvailableMissionNote_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* MissionIconLeft{}; // 0x330
        UWidgetAnimation* MissionIconRight{}; // 0x338
        UImage* mapMissionIcon{}; // 0x340
        UImage* mapMissionIcon_1{}; // 0x348
        UPhoenixTextBlock* MissionTitle{}; // 0x350

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetColor(FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:SetColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMissionData(FString& MissionIcon, FString& MissionName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:Set Mission Data", 32)
            UE_COPY_PROPERTY_CUSTOM(MissionIcon, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MissionName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void AvailableMissionRight(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:AvailableMissionRight", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AvailableMissionLeft(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:AvailableMissionLeft", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AvailableMissionNote(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_AvailableMissionNote.UI_BP_AvailableMissionNote_C:ExecuteUbergraph_UI_BP_AvailableMissionNote", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
