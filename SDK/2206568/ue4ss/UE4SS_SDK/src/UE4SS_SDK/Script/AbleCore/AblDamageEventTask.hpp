#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskRealm.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblDamageEventTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float m_damage{}; // 0x70
        TEnumAsByte<EAblAbilityTargetType> m_DamageSource{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        TArray<TEnumAsByte<EAblAbilityTargetType>> m_DamageTargets{}; // 0x78
        FName m_EventName{}; // 0x88
        EAblAbilityTaskRealm m_TaskRealm{}; // 0x90
        bool m_UseAsyncCalculate{}; // 0x91
        uint8 padding_2[0x6]{}; // 0x92

        // Functions.
    };


}
