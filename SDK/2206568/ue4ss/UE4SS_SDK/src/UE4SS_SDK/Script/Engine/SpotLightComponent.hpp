#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointLightComponent.hpp>

namespace WSDK
{
    // Super Size: 0x3E0
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x10)
    class RC_UE4SS_SDK_API USpotLightComponent : public WSDK::UPointLightComponent
    {
    public:
        // Properties.
        float InnerConeAngle{}; // 0x3D8
        float OuterConeAngle{}; // 0x3DC

        // Functions.
        void SetOuterConeAngle(float NewOuterConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLightComponent:SetOuterConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewOuterConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerConeAngle(float NewInnerConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLightComponent:SetInnerConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewInnerConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
