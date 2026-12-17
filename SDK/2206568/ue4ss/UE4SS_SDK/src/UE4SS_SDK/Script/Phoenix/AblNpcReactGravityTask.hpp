#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcReactGravityTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bModifyGravityAtTaskStart{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float TaskStartGravityMultiplier{}; // 0x74
        bool bModifyGravityAtTaskEnd{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        float TaskEndGravityMultiplier{}; // 0x7C
        bool bRestoreGravityAtTaskEnd{}; // 0x80
        uint8 padding_3[0x7]{}; // 0x81
        TArray<TSubclassOf<UAblAbility>> AbilitiesToIgnoreTaskEndGravityRestoration{}; // 0x88

        // Functions.
    };


}
