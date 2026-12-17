#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialSpriteElement.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInterface;

    // Super Size: 0x480
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UMaterialBillboardComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TArray<FMaterialSpriteElement> Elements{}; // 0x480

        // Functions.
        void SetElements(TArray<FMaterialSpriteElement>& NewElements)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialBillboardComponent:SetElements", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewElements, TArray<FMaterialSpriteElement>, 0x0)
        }
        void AddElement(UMaterialInterface* Material, UCurveFloat* DistanceToOpacityCurve, bool bSizeIsInScreenSpace, float BaseSizeX, float BaseSizeY, UCurveFloat* DistanceToSizeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialBillboardComponent:AddElement", 40)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceToOpacityCurve, UCurveFloat*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSizeIsInScreenSpace, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BaseSizeX, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(BaseSizeY, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DistanceToSizeCurve, UCurveFloat*, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
