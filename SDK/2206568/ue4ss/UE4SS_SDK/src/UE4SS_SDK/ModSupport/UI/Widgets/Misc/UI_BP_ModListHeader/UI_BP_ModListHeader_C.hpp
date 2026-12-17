#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModListHeader_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixTextBlock* TheText{}; // 0x270
        FString TitleText{}; // 0x278

        // Functions.
        void UpdateTitleText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModListHeader.UI_BP_ModListHeader_C:UpdateTitleText", 0)
            UE_CALL_FUNCTION()
        }
        void SetTitleText(FString& TitleText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModListHeader.UI_BP_ModListHeader_C:SetTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModListHeader.UI_BP_ModListHeader_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModListHeader(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModListHeader.UI_BP_ModListHeader_C:ExecuteUbergraph_UI_BP_ModListHeader", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
