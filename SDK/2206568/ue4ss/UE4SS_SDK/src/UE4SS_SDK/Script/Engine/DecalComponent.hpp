#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x480
    // Size: 0x570 (unaligned: 0x568, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UDecalComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UMaterialInterface* DecalMaterial{}; // 0x480
        int32 sortOrder{}; // 0x488
        float FadeScreenSize{}; // 0x48C
        float FadeStartDelay{}; // 0x490
        float FadeDuration{}; // 0x494
        float FadeInDuration{}; // 0x498
        float FadeInStartDelay{}; // 0x49C
        TSoftObjectPtr<UMaterialInterface> SpringOverrideMaterial{}; // 0x4A0
        TSoftObjectPtr<UMaterialInterface> SummerOverrideMaterial{}; // 0x4C8
        TSoftObjectPtr<UMaterialInterface> FallOverrideMaterial{}; // 0x4F0
        TSoftObjectPtr<UMaterialInterface> WinterOverrideMaterial{}; // 0x518
        uint8 bDestroyOwnerAfterFade : 1{}; // 0x540 (0x1)
        uint8 padding_1 : 1{}; // 0x540 (0x2)
        uint8 padding_2 : 1{}; // 0x540 (0x4)
        uint8 padding_3 : 1{}; // 0x540 (0x8)
        uint8 padding_4 : 1{}; // 0x540 (0x10)
        uint8 padding_5 : 1{}; // 0x540 (0x20)
        uint8 padding_6 : 1{}; // 0x540 (0x40)
        uint8 padding_7 : 1{}; // 0x540 (0x80)
        uint8 padding_8[0x3]{}; // 0x541
        FVector DecalSize{}; // 0x544
        bool bUsesWeatherDecal{}; // 0x550
        bool bRenderAfterWeather{}; // 0x551
        uint8 padding_9[0x16]{}; // 0x552

        // Functions.
        void SetSortOrder(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetSortOrder", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinDrawDistance(float NewMinDrawDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetMinDrawDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewMinDrawDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeScreenSize(float NewFadeScreenSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeScreenSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFadeScreenSize, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeOut(float StartDelay, float Duration, bool DestroyOwnerAfterFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeOut", 9)
            UE_COPY_PROPERTY_CUSTOM(StartDelay, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DestroyOwnerAfterFade, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFadeIn(float StartDelay, float Duaration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeIn", 8)
            UE_COPY_PROPERTY_CUSTOM(StartDelay, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duaration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDecalMaterial(UMaterialInterface* NewDecalMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetDecalMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDecalMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetMinDrawDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetMinDrawDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeStartDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeStartDelay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeInStartDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeInStartDelay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeInDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeInDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UMaterialInterface* GetDecalMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetDecalMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x0)
        }
    };
    #pragma pack(pop)


}
