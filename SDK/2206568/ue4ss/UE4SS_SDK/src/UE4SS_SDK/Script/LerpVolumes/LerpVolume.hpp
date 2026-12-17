#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/VolumeCenterlineSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULerpVolumeInterpolant;

    // Super Size: 0x280
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALerpVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        TArray<ULerpVolumeInterpolant*> Interpolants{}; // 0x288
        FVolumeCenterlineSettings Shape{}; // 0x298
        uint8 padding_2[0x4]{}; // 0x2A4
        FBlendDomain BlendDomain{}; // 0x2A8
        float Priority{}; // 0x2E0
        float BlendRadius{}; // 0x2E4
        float BlendWeight{}; // 0x2E8
        uint8 bUnbounded : 1{}; // 0x2EC (0x1)
        uint8 bEnabled : 1{}; // 0x2EC (0x2)
        uint8 padding_3[0x3]{}; // 0x2ED

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
