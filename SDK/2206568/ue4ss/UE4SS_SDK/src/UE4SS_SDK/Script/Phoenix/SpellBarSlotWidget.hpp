#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellBarSlotWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FString IconName{}; // 0x268
        UImage* slotIcon{}; // 0x278

        // Functions.
        void UpdateRechargeMaterial(UTexture2D* newSpellIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellBarSlotWidget:UpdateRechargeMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(newSpellIcon, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSlotState(bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellBarSlotWidget:SetSlotState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImage(FString& ImageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellBarSlotWidget:SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellBarSlotWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
