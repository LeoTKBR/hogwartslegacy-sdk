#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_Loop : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        int32 NumLoops{}; // 0x68
        bool bInfiniteLoop{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D
        float InfiniteLoopTimeoutTime{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}
