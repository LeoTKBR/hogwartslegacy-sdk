#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityComponent;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblAbilityNetworkContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAblAbilityNetworkContext& operator=(const FAblAbilityNetworkContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UAblAbility> m_Ability{}; // 0x0
        TWeakObjectPtr<UAblAbilityComponent> m_AbilityComponent{}; // 0x8
        TWeakObjectPtr<AActor> m_Owner{}; // 0x10
        TWeakObjectPtr<AActor> m_Instigator{}; // 0x18
        TArray<TWeakObjectPtr<AActor>> m_TargetActors{}; // 0x20
        int8 m_CurrentStacks{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float m_TimeStamp{}; // 0x34

        // Functions.
    };


}
