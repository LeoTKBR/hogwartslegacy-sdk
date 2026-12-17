#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPExposureName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessingVolume.hpp>

namespace WSDK
{
    // Super Size: 0x8C0
    // Size: 0x8D0 (unaligned: 0x8D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsExposureVolume : public WSDK::ARenderSettingsPostProcessingVolume
    {
    public:
        // Properties.
        FRenderSettingsPPExposureName Exposure{}; // 0x8C0
        float ExposureTweak{}; // 0x8C8
        bool bExposureTweak{}; // 0x8CC
        uint8 padding_1[0x3]{}; // 0x8CD

        // Functions.
        void EditExposure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsExposureVolume:EditExposure", 0)
            UE_CALL_FUNCTION()
        }
    };


}
