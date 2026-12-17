#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimulationStageMetaData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSimulationStageMetaData& operator=(const FSimulationStageMetaData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SimulationStageName{}; // 0x0
        FName IterationSource{}; // 0x8
        uint8 bSpawnOnly : 1{}; // 0x10 (0x1)
        uint8 bWritesParticles : 1{}; // 0x10 (0x2)
        uint8 bPartialParticleUpdate : 1{}; // 0x10 (0x4)
        uint8 padding_1 : 1{}; // 0x10 (0x8)
        uint8 padding_2 : 1{}; // 0x10 (0x10)
        uint8 padding_3 : 1{}; // 0x10 (0x20)
        uint8 padding_4 : 1{}; // 0x10 (0x40)
        uint8 padding_5 : 1{}; // 0x10 (0x80)
        uint8 padding_6[0x7]{}; // 0x11
        TArray<FName> OutputDestinations{}; // 0x18
        int32 MinStage{}; // 0x28
        int32 MaxStage{}; // 0x2C

        // Functions.
    };


}
