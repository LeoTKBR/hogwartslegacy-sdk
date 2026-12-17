#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationArrow : public WSDK::AActor
    {
    public:
        // Properties.
        float PathActivationRadius{}; // 0x248
        float NearFadeDistanceOutterRadius{}; // 0x24C
        float NearFadeDistanceInnerRadius{}; // 0x250
        float FarFadeDistanceOutterRadius{}; // 0x254
        float FarFadeDistanceInnerRadius{}; // 0x258
        uint8 padding_1[0xC]{}; // 0x25C

        // Functions.
        void ShowEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:ShowEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Show()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:Show", 0)
            UE_CALL_FUNCTION()
        }
        bool IsListVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:IsListVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HideEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:HideEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:Hide", 0)
            UE_CALL_FUNCTION()
        }
        UMaterialInstanceDynamic* GetMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationArrow:GetMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
