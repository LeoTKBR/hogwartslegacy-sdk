#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskRealm.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblRayCastQueryTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float m_Length{}; // 0x70
        bool m_OnlyReturnBlockingHit{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FAblAbilityTargetTypeLocation m_QueryLocation{}; // 0x78
        TEnumAsByte<ECollisionChannel> m_CollisionChannel{}; // 0xA0
        bool m_fireEvent{}; // 0xA1
        uint8 padding_2[0x2]{}; // 0xA2
        FName m_name{}; // 0xA4
        bool m_CopyResultsToContext{}; // 0xAC
        bool m_AllowDuplicateEntries{}; // 0xAD
        EAblAbilityTaskRealm m_TaskRealm{}; // 0xAE
        bool m_UseAsyncQuery{}; // 0xAF

        // Functions.
    };


}
