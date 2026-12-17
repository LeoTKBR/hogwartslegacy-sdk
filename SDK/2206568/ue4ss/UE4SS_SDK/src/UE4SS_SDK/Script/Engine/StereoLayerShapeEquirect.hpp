#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EquirectProps.hpp>
#include <UE4SS_SDK/Script/Engine/StereoLayerShape.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UStereoLayerShapeEquirect : public WSDK::UStereoLayerShape
    {
    public:
        // Properties.
        FBox2D LeftUVRect{}; // 0x28
        FBox2D RightUVRect{}; // 0x3C
        FVector2D LeftScale{}; // 0x50
        FVector2D RightScale{}; // 0x58
        FVector2D LeftBias{}; // 0x60
        FVector2D RightBias{}; // 0x68

        // Functions.
        void SetEquirectProps(FEquirectProps InScaleBiases)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerShapeEquirect:SetEquirectProps", 72)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, InScaleBiases.LeftUVRect, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, InScaleBiases.RightUVRect, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.LeftScale, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.RightScale, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.LeftBias, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.RightBias, 0x0, 0x40)
            UE_CALL_FUNCTION()
        }
    };


}
