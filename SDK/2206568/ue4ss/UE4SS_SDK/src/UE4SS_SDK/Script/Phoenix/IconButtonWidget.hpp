#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFactsheetItemType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIAsyncLoadPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UObject;
    class UTexture2D;
    class UWidget;

    // Super Size: 0x328
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UIconButtonWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        float IconScale{}; // 0x328
        uint8 padding_1[0x4]{}; // 0x32C
        FString IconName{}; // 0x330
        FString BackgroundIconName{}; // 0x340
        EIconButtonState IconButtonState{}; // 0x350
        uint8 padding_2[0x3]{}; // 0x351
        FName DataField{}; // 0x354
        FName DataField2{}; // 0x35C
        FVector2D size{}; // 0x364
        uint8 padding_3[0x4]{}; // 0x36C
        UButton* TheButton{}; // 0x370
        UImage* TheImage{}; // 0x378
        UImage* hexBack{}; // 0x380
        FMulticastScriptDelegate OnIconButtonClick{}; // 0x388
        FMulticastScriptDelegate OnIconButtonHover{}; // 0x398
        FMulticastScriptDelegate OnIconButtonUnhover{}; // 0x3A8
        FMulticastScriptDelegate OnIconButtonPress{}; // 0x3B8
        FMulticastScriptDelegate OnIconButtonRelease{}; // 0x3C8
        FMulticastScriptDelegate OnImageLoadComplete{}; // 0x3D8
        uint8 padding_4[0xA8]{}; // 0x3E8
        FString LastRequestedImageName{}; // 0x490
        bool LastRequestedMatchSize{}; // 0x4A0
        uint8 padding_5[0x7]{}; // 0x4A1

        // Functions.
        void TryResolveImage(bool bAsyncLoadIfFail, EUIAsyncLoadPriority OptionalPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:TryResolveImage", 2)
            UE_COPY_PROPERTY_CUSTOM(bAsyncLoadIfFail, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OptionalPriority, EUIAsyncLoadPriority, 0x1)
            UE_CALL_FUNCTION()
        }
        bool SetState(bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsNew(bool bIsNew)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetIsNew", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImage(FString& ImageName, bool MatchSize, EUIAsyncLoadPriority OptionalPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetImage", 18)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MatchSize, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OptionalPriority, EUIAsyncLoadPriority, 0x11)
            UE_CALL_FUNCTION()
        }
        void SetHexBack(FString& ImageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetHexBack", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFactsheetItemType(TEnumAsByte<EFactsheetItemType> Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetFactsheetItemType", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, TEnumAsByte<EFactsheetItemType>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonStatus(FString& StateImage, bool StateImageVisible, FString& StateHexBack, bool StateEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetButtonStatus", 41)
            UE_COPY_PROPERTY_CUSTOM(StateImage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateImageVisible, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StateHexBack, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(StateEnabled, bool, 0x28)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonSize(FVector2D NewSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetButtonSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        bool SetButtonIcons(FString& BackgroundImage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:SetButtonIcons", 17)
            UE_COPY_PROPERTY_CUSTOM(BackgroundImage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool RemoveExtraContent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:RemoveExtraContent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void OnSelectionChanged(bool selected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:OnSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(selected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnImageLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:OnImageLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HandleNonExistent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:HandleNonExistent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleMissing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:HandleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:HandleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<EFactsheetItemType> GetFactsheetItemType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:GetFactsheetItemType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EFactsheetItemType>, 0x0)
        }
        FString GetFactsheetItemName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:GetFactsheetItemName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetFactsheetItemDesc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:GetFactsheetItemDesc", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UWidget* GetExtraContent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:GetExtraContent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        void ButtonUnhovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:ButtonUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:ButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:ButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonHovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:ButtonHovered", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonClicked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:ButtonClicked", 0)
            UE_CALL_FUNCTION()
        }
        bool AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IconButtonWidget:AddExtraContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
