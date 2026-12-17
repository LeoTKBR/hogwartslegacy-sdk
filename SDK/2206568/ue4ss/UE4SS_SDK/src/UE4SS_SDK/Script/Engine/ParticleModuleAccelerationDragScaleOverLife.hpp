#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAccelerationBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    class UDistributionFloat;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAccelerationDragScaleOverLife : public WSDK::UParticleModuleAccelerationBase
    {
    public:
        // Properties.
        UDistributionFloat* DragScale{}; // 0x38
        FRawDistributionFloat DragScaleRaw{}; // 0x40

        // Functions.
    };


}
