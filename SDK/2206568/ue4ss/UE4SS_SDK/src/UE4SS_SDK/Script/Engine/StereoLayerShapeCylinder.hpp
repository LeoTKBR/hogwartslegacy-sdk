#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StereoLayerShape.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStereoLayerShapeCylinder : public WSDK::UStereoLayerShape
    {
    public:
        // Properties.
        float Radius{}; // 0x28
        float OverlayArc{}; // 0x2C
        int32 Height{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
        void SetRadius(float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerShapeCylinder:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverlayArc(float InOverlayArc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerShapeCylinder:SetOverlayArc", 4)
            UE_COPY_PROPERTY_CUSTOM(InOverlayArc, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeight(int32 InHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerShapeCylinder:SetHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(InHeight, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
