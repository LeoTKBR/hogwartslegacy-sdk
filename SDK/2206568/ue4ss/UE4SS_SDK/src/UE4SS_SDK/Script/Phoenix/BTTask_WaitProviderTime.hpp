#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_Wait.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_WaitProviderTime : public WSDK::UBTTask_Wait
    {
    public:
        // Properties.
        FAIDataProviderFloatValue ParameterizedWaitTime{}; // 0x78
        float Deviation{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
