#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USoundWave;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioComponentParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAudioComponentParam& operator=(const FAudioComponentParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParamName{}; // 0x0
        float FloatParam{}; // 0x8
        bool BoolParam{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        int32 IntParam{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        USoundWave* SoundWaveParam{}; // 0x18

        // Functions.
    };


}
