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
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialJournalHeadlineWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* Count{}; // 0x268
        UImage* Icon{}; // 0x270
        UPhoenixTextBlock* Name{}; // 0x278

        // Functions.
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialJournalHeadlineWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void InitDetails(FText Name, FString& IconName, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialJournalHeadlineWidget:InitDetails", 44)
            UE_COPY_PROPERTY_CUSTOM(Name, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x28)
            UE_CALL_FUNCTION()
        }
    };


}
