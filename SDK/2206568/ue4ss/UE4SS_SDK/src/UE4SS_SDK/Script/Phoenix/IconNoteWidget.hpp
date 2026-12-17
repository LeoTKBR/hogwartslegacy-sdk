#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UIconNoteWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* NoteImage{}; // 0x268
        UPhoenixTextBlock* NoteLabel{}; // 0x270

        // Functions.
        void SetDetails(FString& IconName, int32 Quantity, FText DescriptionOverride, bool bAlreadyTranslated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconNoteWidget:SetDetails", 49)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quantity, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DescriptionOverride, FText, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAlreadyTranslated, bool, 0x30)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconNoteWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
