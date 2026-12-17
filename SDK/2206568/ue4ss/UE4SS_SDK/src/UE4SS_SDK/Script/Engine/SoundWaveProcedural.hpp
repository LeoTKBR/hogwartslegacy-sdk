#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWave.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundWaveProcedural : public WSDK::USoundWave
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x370

        // Functions.
    };


}
