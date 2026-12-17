#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LeviosoData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UCurveFloat;
    class UCurveVector;
    class UPrimitiveComponent;

    // Super Size: 0x198
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULeviosoComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FLeviosoData LeviosoData{}; // 0x198
        AMunitionType_Base* ActiveMunition{}; // 0x228
        UPrimitiveComponent* SavedPhysMesh{}; // 0x230
        uint8 padding_1[0x10]{}; // 0x238
        UCurveFloat* SavedHoverTargetOffset{}; // 0x248
        UCurveVector* SavedHoverTargetRotation{}; // 0x250
        TArray<AActor*> IgnoreActors{}; // 0x258
        uint8 padding_2[0x58]{}; // 0x268

        // Functions.
        void SetIgnoreActors(TArray<AActor*> i_Ingores)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LeviosoComponent:SetIgnoreActors", 16)
            UE_COPY_PROPERTY_CUSTOM(i_Ingores, TArray<AActor*>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFloorHeight(float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LeviosoComponent:SetFloorHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetData(FLeviosoData InData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LeviosoComponent:SetData", 144)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UMultiFX2_Base*>, InData.FX2, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UCurveFloat*, InData.HoverTargetOffset, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UCurveVector*, InData.HoverTargetRotation, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UInteractionArchitectAsset*>, InData.DataAssetArray, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, InData.MunitionTagContainer, 0x0, 0x70)
            UE_CALL_FUNCTION()
        }
    };


}
