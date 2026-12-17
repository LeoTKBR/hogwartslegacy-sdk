#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityContext;
    class UAblAbilityTask;

    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint32 m_CurrentIteration{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<UAblAbilityTask*> m_AsyncTasks{}; // 0x30
        TArray<UAblAbilityTask*> m_ActiveAsyncTasks{}; // 0x40
        TArray<UAblAbilityTask*> m_FinishedASyncTasks{}; // 0x50
        TArray<UAblAbilityTask*> m_SyncTasks{}; // 0x60
        TArray<UAblAbilityTask*> m_ActiveSyncTasks{}; // 0x70
        TArray<UAblAbilityTask*> m_FinishedSyncTasks{}; // 0x80
        UAblAbility* m_Ability{}; // 0x90
        UAblAbilityContext* m_Context{}; // 0x98
        TArray<TWeakObjectPtr<AActor>> m_AdditionalTargets{}; // 0xA0
        uint8 padding_2[0x30]{}; // 0xB0
        TArray<UAblAbilityTask*> m_FadingTasks{}; // 0xE0
        uint8 padding_3[0x8]{}; // 0xF0

        // Functions.
    };


}
