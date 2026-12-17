#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayTask.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTask_TimeLimitedExecution : public WSDK::UGameplayTask
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnFinished{}; // 0x68
        FMulticastScriptDelegate OnTimeExpired{}; // 0x78
        uint8 padding_1[0x10]{}; // 0x88

        // Functions.
    };


}
