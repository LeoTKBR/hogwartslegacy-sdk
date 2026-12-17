#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNotificationWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* Subheader{}; // 0x268
        UImage* Icon{}; // 0x270
        UPhoenixTextBlock* Header{}; // 0x278
        FString ItemName{}; // 0x280
        FName Variation{}; // 0x290
        FString ImageId{}; // 0x298
        int32 ItemCount{}; // 0x2A8
        float LifeTime{}; // 0x2AC

        // Functions.
        void ToggleCountVisibility(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationWidget:ToggleCountVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsInventoryFullNotification(bool IsInventoryFull)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationWidget:SetIsInventoryFullNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(IsInventoryFull, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitDetails(FString& NewItemName, FName NewVariation, FString& DisplayName, bool bIsHeaderTranslatable, int32 NewItemCount, FString& NewIconName, bool bSpecialCollection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationWidget:InitDetails", 65)
            UE_COPY_PROPERTY_CUSTOM(NewItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewVariation, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DisplayName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bIsHeaderTranslatable, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NewItemCount, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(NewIconName, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bSpecialCollection, bool, 0x40)
            UE_CALL_FUNCTION()
        }
        bool IncrementCount(int32 Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationWidget:IncrementCount", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
