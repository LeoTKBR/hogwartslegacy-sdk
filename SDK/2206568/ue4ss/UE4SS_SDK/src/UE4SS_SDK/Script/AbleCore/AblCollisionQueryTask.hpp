#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskRealm.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblCollisionFilter;
    class UAblCollisionShape;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionQueryTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool m_fireEvent{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName m_name{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C
        UAblCollisionShape* m_QueryShape{}; // 0x80
        TArray<UAblCollisionFilter*> m_Filters{}; // 0x88
        bool m_CopyResultsToContext{}; // 0x98
        bool m_AllowDuplicateEntries{}; // 0x99
        EAblAbilityTaskRealm m_TaskRealm{}; // 0x9A
        uint8 padding_3[0x5]{}; // 0x9B

        // Functions.
    };


}
