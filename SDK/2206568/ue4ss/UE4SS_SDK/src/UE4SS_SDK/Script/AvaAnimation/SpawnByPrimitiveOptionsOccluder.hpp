#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/SpawnByPrimitiveOptions.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawnByPrimitiveOptionsOccluder : public WSDK::USpawnByPrimitiveOptions
    {
    public:
        // Properties.
        bool bUseAsOccluder{}; // 0x28
        bool bTreatAsBackgroundForOcclusion{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A

        // Functions.
    };


}
