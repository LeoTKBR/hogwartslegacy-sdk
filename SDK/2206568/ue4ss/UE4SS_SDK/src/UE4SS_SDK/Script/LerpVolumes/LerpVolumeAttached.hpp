#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/VolumeCenterlineSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AVolume;
    class ULerpVolumeInterpolant;

    // Super Size: 0x248
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALerpVolumeAttached : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        AVolume* AttachVolume{}; // 0x250
        TArray<ULerpVolumeInterpolant*> Interpolants{}; // 0x258
        FVolumeCenterlineSettings Shape{}; // 0x268
        uint8 padding_2[0x4]{}; // 0x274
        FBlendDomain BlendDomain{}; // 0x278
        float Priority{}; // 0x2B0
        float BlendRadius{}; // 0x2B4
        float BlendWeight{}; // 0x2B8
        bool bEnabled{}; // 0x2BC
        uint8 padding_3[0x3]{}; // 0x2BD

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumeAttached:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Recompute()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumeAttached:Recompute", 0)
            UE_CALL_FUNCTION()
        }
    };


}
