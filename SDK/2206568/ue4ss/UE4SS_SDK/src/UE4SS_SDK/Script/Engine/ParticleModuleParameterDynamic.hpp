#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EmitterDynamicParameter.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleParameterBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleParameterDynamic : public WSDK::UParticleModuleParameterBase
    {
    public:
        // Properties.
        TArray<FEmitterDynamicParameter> DynamicParams{}; // 0x30
        int32 UpdateFlags{}; // 0x40
        uint8 bUsesVelocity : 1{}; // 0x44 (0x1)
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
