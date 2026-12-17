#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayTask.hpp>

namespace WSDK
{
    class AAIController;

    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAITask : public WSDK::UGameplayTask
    {
    public:
        // Properties.
        AAIController* OwnerController{}; // 0x68

        // Functions.
    };


}
