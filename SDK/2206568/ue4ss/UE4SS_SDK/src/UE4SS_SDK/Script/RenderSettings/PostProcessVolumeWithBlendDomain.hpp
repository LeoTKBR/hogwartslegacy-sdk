#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessVolume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x890
    // Size: 0x8D0 (unaligned: 0x8D0, alignment: 0x10)
    class RC_UE4SS_SDK_API APostProcessVolumeWithBlendDomain : public WSDK::APostProcessVolume
    {
    public:
        // Properties.
        FBlendDomain BlendDomain{}; // 0x890
        uint8 padding_1[0x8]{}; // 0x8C8

        // Functions.
        void CopySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.PostProcessVolumeWithBlendDomain:CopySettings", 0)
            UE_CALL_FUNCTION()
        }
    };


}
