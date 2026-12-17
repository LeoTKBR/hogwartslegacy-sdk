#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UCameraStackVolumePreset;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackInfluenceHandle : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UCameraStackVolumePreset* Preset{}; // 0x28
        int32 Priority{}; // 0x30
        float MaxBlendSpeed{}; // 0x34
        float weight{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
        void SetInfluenceWeight(float NewWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackInfluenceHandle:SetInfluenceWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewWeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
