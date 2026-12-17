#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/light.hpp>

namespace WSDK
{
    class USpotLightComponent;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpotLight : public WSDK::Alight
    {
    public:
        // Properties.
        USpotLightComponent* SpotLightComponent{}; // 0x258

        // Functions.
        void SetOuterConeAngle(float NewOuterConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLight:SetOuterConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewOuterConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerConeAngle(float NewInnerConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLight:SetInnerConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewInnerConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
