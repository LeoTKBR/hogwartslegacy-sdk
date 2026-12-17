#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x4A8
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API USelectionRingItemBase : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8

        // Functions.
        void ShowUpdateVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:ShowUpdateVFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(int32 GroupIndex, int32 MacroIndex, int32 ItemIndex, bool ShowNone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:SetItemData", 13)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowNone, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnShowUpdateVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:OnShowUpdateVFX", 0)
            UE_CALL_FUNCTION()
        }
        void OnIconTextureLoaded(UTexture2D* Texture, bool IsBlacklisted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:OnIconTextureLoaded", 9)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsBlacklisted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBackgroundTextureLoaded(UTexture2D* Texture, bool IsBlacklisted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:OnBackgroundTextureLoaded", 9)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsBlacklisted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadIconCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:LoadIconCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadBackgroundCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:LoadBackgroundCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        ESpellCategory GetSpellCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SelectionRingItemBase:GetSpellCategory", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpellCategory, 0x0)
        }
    };


}
