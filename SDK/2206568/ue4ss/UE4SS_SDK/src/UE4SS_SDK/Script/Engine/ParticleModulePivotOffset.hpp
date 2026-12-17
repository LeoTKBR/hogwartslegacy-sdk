#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModulePivotOffset : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        FVector2D PivotOffset{}; // 0x30

        // Functions.
    };


}
