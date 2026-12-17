#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskWaitForPlayer : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        float ProximityRadius{}; // 0xD8
        bool bOrientToPlayer{}; // 0xDC
        bool ProximityCheckBeforeStopping{}; // 0xDD
        bool WaitForFastTravelBegun{}; // 0xDE
        bool WaitForFastTravelFinished{}; // 0xDF
        uint8 padding_1[0x10]{}; // 0xE0

        // Functions.
    };


}
