#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompress.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimCompress_RemoveEverySecondKey : public WSDK::UAnimCompress
    {
    public:
        // Properties.
        int32 MinKeys{}; // 0x40
        uint8 bStartAtSecondKey : 1{}; // 0x44 (0x1)
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
