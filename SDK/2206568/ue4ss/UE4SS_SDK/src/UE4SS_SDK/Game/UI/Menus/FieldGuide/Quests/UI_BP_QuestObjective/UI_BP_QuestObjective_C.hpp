#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UTexture2D;

    // Super Size: 0x328
    // Size: 0x3E0 (unaligned: 0x3D9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_QuestObjective_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UImage* iconImage{}; // 0x328
        UPhoenixRichTextBlock* objectiveText{}; // 0x330
        UImage* TrackBorder{}; // 0x338
        UOverlay* TrackedIconOverlay{}; // 0x340
        UImage* untrackedCarrot{}; // 0x348
        FSlateBrush StrikeThroughBrush{}; // 0x350
        bool TaskIsComplete{}; // 0x3D8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestObjective.UI_BP_QuestObjective_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GlintTextureLoaded(UTexture2D* GlintTexture, UObject* ObjectParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestObjective.UI_BP_QuestObjective_C:GlintTextureLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(GlintTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void InitObjectiveData(FString& objectiveText, int32 RuntimeParam1, int32 RuntimeParam2, bool IsComplete, bool IsTracked, FString& Icon, FString& Glint, FLinearColor IconColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestObjective.UI_BP_QuestObjective_C:InitObjectiveData", 80)
            UE_COPY_PROPERTY_CUSTOM(objectiveText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RuntimeParam1, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RuntimeParam2, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(IsComplete, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(IsTracked, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Icon, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Glint, FString, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconColor.R, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconColor.G, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconColor.b, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconColor.A, 0x40, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
