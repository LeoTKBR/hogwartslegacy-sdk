#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AHerbPlot;
    class UHerbPlotState;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_NurtureProgressDiamond_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologyGrown_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Main_OUT{}; // 0x330
        UPhoenixRichTextBlock* ButtonText{}; // 0x338
        UPhoenixTextBlock* FactSheetText{}; // 0x340
        UPhoenixTextBlock* PlantNameText{}; // 0x348
        UUI_BP_NurtureProgressDiamond_C* progressMeter{}; // 0x350
        UPhoenixTextBlock* YieldAmount{}; // 0x358
        UPhoenixTextBlock* YieldText_1{}; // 0x360
        FName PreviewPlantID{}; // 0x368
        UHerbPlotState* HerbPlotState{}; // 0x370

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetPlantDetails(FName PlantID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:SetPlantDetails", 8)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshWidget(AHerbPlot* Plot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:RefreshWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Plot, AHerbPlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologyGrown(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyGrown.UI_BP_HerbologyGrown_C:ExecuteUbergraph_UI_BP_HerbologyGrown", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
