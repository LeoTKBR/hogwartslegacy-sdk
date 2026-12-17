#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModule : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bSpawnModule : 1{}; // 0x28 (0x1)
        uint8 bUpdateModule : 1{}; // 0x28 (0x2)
        uint8 bFinalUpdateModule : 1{}; // 0x28 (0x4)
        uint8 bUpdateForGPUEmitter : 1{}; // 0x28 (0x8)
        uint8 bCurvesAsColor : 1{}; // 0x28 (0x10)
        uint8 b3DDrawMode : 1{}; // 0x28 (0x20)
        uint8 bSupported3DDrawMode : 1{}; // 0x28 (0x40)
        uint8 bEnabled : 1{}; // 0x28 (0x80)
        uint8 bEditable : 1{}; // 0x29 (0x1)
        uint8 LODDuplicate : 1{}; // 0x29 (0x2)
        uint8 bSupportsRandomSeed : 1{}; // 0x29 (0x4)
        uint8 bRequiresLoopingNotification : 1{}; // 0x29 (0x8)
        uint8 padding_1 : 1{}; // 0x29 (0x10)
        uint8 padding_2 : 1{}; // 0x29 (0x20)
        uint8 padding_3 : 1{}; // 0x29 (0x40)
        uint8 padding_4 : 1{}; // 0x29 (0x80)
        uint8 LODValidity{}; // 0x2A
        uint8 padding_5[0x5]{}; // 0x2B

        // Functions.
    };


}
