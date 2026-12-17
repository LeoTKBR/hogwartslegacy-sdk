#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/light.hpp>

namespace WSDK
{
    class UPointLightComponent;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API APointLight : public WSDK::Alight
    {
    public:
        // Properties.
        UPointLightComponent* PointLightComponent{}; // 0x258

        // Functions.
        void SetRadius(float NewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLight:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFalloffExponent(float NewLightFalloffExponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLight:SetLightFalloffExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFalloffExponent, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
