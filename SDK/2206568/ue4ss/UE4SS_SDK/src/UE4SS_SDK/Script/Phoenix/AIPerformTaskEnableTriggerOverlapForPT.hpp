#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskEnableTriggerOverlapForPT : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        AActor* PerformTaskTrigger{}; // 0xD8
        bool bShouldActivate{}; // 0xE0
        uint8 padding_1[0xF]{}; // 0xE1

        // Functions.
    };


}
