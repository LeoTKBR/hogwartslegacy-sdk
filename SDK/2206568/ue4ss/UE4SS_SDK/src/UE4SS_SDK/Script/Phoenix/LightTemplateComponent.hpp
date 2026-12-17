#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightTemplateSettings.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightTemplateComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FLightTemplateSettings TemplateSettings{}; // 0x218

        // Functions.
        void SetIntensityFactor(float InIntensityFactor, bool bApplyNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightTemplateComponent:SetIntensityFactor", 5)
            UE_COPY_PROPERTY_CUSTOM(InIntensityFactor, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bApplyNow, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
