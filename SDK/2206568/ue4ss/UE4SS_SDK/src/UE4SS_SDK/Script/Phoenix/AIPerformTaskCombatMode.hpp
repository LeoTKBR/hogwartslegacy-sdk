#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskCombatMode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskCombatMode : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        FName NewTeamName{}; // 0xD8
        FName AudioSubtypeID{}; // 0xE0
        bool bStartCombatMode{}; // 0xE8
        uint8 padding_1[0x3]{}; // 0xE9
        float Duration{}; // 0xEC
        EPerformTaskCombatMode CombatMode{}; // 0xF0
        uint8 padding_2[0xF]{}; // 0xF1

        // Functions.
        void FinishAfterDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskCombatMode:FinishAfterDuration", 0)
            UE_CALL_FUNCTION()
        }
    };


}
