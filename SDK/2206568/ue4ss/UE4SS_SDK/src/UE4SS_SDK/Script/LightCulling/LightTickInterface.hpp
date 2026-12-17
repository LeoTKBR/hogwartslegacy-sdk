#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class ULightComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILightTickInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnExitLightTickRange(ULightComponent* LightComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightTickInterface:OnExitLightTickRange", 8)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnterLightTickRange(ULightComponent* LightComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.LightTickInterface:OnEnterLightTickRange", 8)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
