#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AnimNotifyState_SpawnActorBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_SpawnActor : public WSDK::UAnimNotifyState_SpawnActorBase
    {
    public:
        // Properties.
        TSubclassOf<AActor> SpawnActorClass{}; // 0x50

        // Functions.
    };


}
