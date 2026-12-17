#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GPUSpriteEmitterInfo.hpp>
#include <UE4SS_SDK/Script/Engine/GPUSpriteResourceData.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x420 (unaligned: 0x420, alignment: 0x10)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataGpu : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        FGPUSpriteEmitterInfo EmitterInfo{}; // 0x30
        FGPUSpriteResourceData ResourceData{}; // 0x2B0
        float CameraMotionBlurAmount{}; // 0x410
        uint8 bClearExistingParticlesOnInit : 1{}; // 0x414 (0x1)
        uint8 padding_1[0xB]{}; // 0x415

        // Functions.
    };


}
