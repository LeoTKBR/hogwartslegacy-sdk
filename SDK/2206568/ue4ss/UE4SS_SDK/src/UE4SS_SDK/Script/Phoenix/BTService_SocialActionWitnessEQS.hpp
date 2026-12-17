#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_RunEQS.hpp>

namespace WSDK
{
    // Super Size: 0xF0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_SocialActionWitnessEQS : public WSDK::UBTService_RunEQS
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0xF0

        // Functions.
    };


}
