#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FParticleRandomSeedInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FParticleRandomSeedInfo& operator=(const FParticleRandomSeedInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        uint8 bGetSeedFromInstance : 1{}; // 0x8 (0x1)
        uint8 bInstanceSeedIsIndex : 1{}; // 0x8 (0x2)
        uint8 bResetSeedOnEmitterLooping : 1{}; // 0x8 (0x4)
        uint8 bRandomlySelectSeedArray : 1{}; // 0x8 (0x8)
        uint8 padding_1 : 1{}; // 0x8 (0x10)
        uint8 padding_2 : 1{}; // 0x8 (0x20)
        uint8 padding_3 : 1{}; // 0x8 (0x40)
        uint8 padding_4 : 1{}; // 0x8 (0x80)
        uint8 padding_5[0x7]{}; // 0x9
        TArray<int32> RandomSeeds{}; // 0x10

        // Functions.
    };


}
