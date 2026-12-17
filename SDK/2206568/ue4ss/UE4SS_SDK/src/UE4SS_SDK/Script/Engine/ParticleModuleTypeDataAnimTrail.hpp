#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataAnimTrail : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        uint8 bDeadTrailsOnDeactivate : 1{}; // 0x30 (0x1)
        uint8 bEnablePreviousTangentRecalculation : 1{}; // 0x30 (0x2)
        uint8 bTangentRecalculationEveryFrame : 1{}; // 0x30 (0x4)
        uint8 padding_1 : 1{}; // 0x30 (0x8)
        uint8 padding_2 : 1{}; // 0x30 (0x10)
        uint8 padding_3 : 1{}; // 0x30 (0x20)
        uint8 padding_4 : 1{}; // 0x30 (0x40)
        uint8 padding_5 : 1{}; // 0x30 (0x80)
        uint8 padding_6[0x3]{}; // 0x31
        float TilingDistance{}; // 0x34
        float DistanceTessellationStepSize{}; // 0x38
        float TangentTessellationStepSize{}; // 0x3C
        float WidthTessellationStepSize{}; // 0x40
        uint8 padding_7[0x4]{}; // 0x44

        // Functions.
    };


}
