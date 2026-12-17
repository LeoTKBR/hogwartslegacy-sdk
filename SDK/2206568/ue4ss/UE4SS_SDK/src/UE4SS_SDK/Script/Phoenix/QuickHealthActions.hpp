#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UTexture2D;

    // Super Size: 0x2E8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuickHealthActions : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FString CurrentHealthItem{}; // 0x2E8
        uint8 padding_1[0x8]{}; // 0x2F8

        // Functions.
        void UpdateHealthBar(float NewPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:UpdateHealthBar", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxHealth(int32 NewMaxHealth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:SetMaxHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(NewMaxHealth, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetMaxHealth(float NewHealthSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:OnSetMaxHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(NewHealthSize, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIconTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:OnIconTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHealthChanged(AActor* Actor, float Delta, bool IndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:OnHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void LoadIconCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:LoadIconCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void DisplayItemCount(int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickHealthActions:DisplayItemCount", 4)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
