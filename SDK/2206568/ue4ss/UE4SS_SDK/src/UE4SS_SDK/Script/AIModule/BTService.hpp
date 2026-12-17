#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTAuxiliaryNode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService : public WSDK::UBTAuxiliaryNode
    {
    public:
        // Properties.
        float Interval{}; // 0x60
        float RandomDeviation{}; // 0x64
        uint8 bCallTickOnSearchStart : 1{}; // 0x68 (0x1)
        uint8 bRestartTimerOnEachActivation : 1{}; // 0x68 (0x2)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
