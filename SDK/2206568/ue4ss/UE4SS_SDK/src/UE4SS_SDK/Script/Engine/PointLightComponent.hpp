#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LocalLightComponent.hpp>

namespace WSDK
{
    // Super Size: 0x3C0
    // Size: 0x3E0 (unaligned: 0x3D8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UPointLightComponent : public WSDK::ULocalLightComponent
    {
    public:
        // Properties.
        uint8 bUseInverseSquaredFalloff : 1{}; // 0x3C0 (0x1)
        uint8 bIsFakeWrapAmbient : 1{}; // 0x3C0 (0x2)
        uint8 padding_1 : 1{}; // 0x3C0 (0x4)
        uint8 padding_2 : 1{}; // 0x3C0 (0x8)
        uint8 padding_3 : 1{}; // 0x3C0 (0x10)
        uint8 padding_4 : 1{}; // 0x3C0 (0x20)
        uint8 padding_5 : 1{}; // 0x3C0 (0x40)
        uint8 padding_6 : 1{}; // 0x3C0 (0x80)
        uint8 padding_7[0x3]{}; // 0x3C1
        float LightFalloffExponent{}; // 0x3C4
        float SourceRadius{}; // 0x3C8
        float SoftSourceRadius{}; // 0x3CC
        float SourceLength{}; // 0x3D0
        uint8 padding_8[0x4]{}; // 0x3D4

        // Functions.
        void SetSourceRadius(float bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLightComponent:SetSourceRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourceLength(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLightComponent:SetSourceLength", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSoftSourceRadius(float bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLightComponent:SetSoftSourceRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFalloffExponent(float NewLightFalloffExponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLightComponent:SetLightFalloffExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFalloffExponent, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
