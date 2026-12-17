#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveProcedural.hpp>

namespace WSDK
{
    class USynthComponent;

    // Super Size: 0x3C0
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USynthSound : public WSDK::USoundWaveProcedural
    {
    public:
        // Properties.
        USynthComponent* OwningSynthComponent{}; // 0x3C0
        uint8 padding_1[0x18]{}; // 0x3C8

        // Functions.
    };


}
