#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPProbesName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPProbesToneMapping.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessingVolume.hpp>

namespace WSDK
{
    // Super Size: 0x8C0
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsProbeVolume : public WSDK::ARenderSettingsPostProcessingVolume
    {
    public:
        // Properties.
        FRenderSettingsPPProbesName Probes{}; // 0x8C0
        FRenderSettingsPPProbesToneMapping ToneMappingOverride{}; // 0x8C8
        uint8 padding_1[0x8]{}; // 0x8D8

        // Functions.
        void EditProbes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsProbeVolume:EditProbes", 0)
            UE_CALL_FUNCTION()
        }
    };


}
