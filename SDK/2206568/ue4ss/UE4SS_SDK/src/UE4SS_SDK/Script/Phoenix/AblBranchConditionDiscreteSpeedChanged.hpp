#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblGaitSpeed.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionDiscreteSpeedChanged : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        bool bSpeedsMustMatch{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<EAblGaitSpeed> LastGaitSpeeds{}; // 0x38
        TArray<EAblGaitSpeed> NewGaitSpeeds{}; // 0x48

        // Functions.
    };


}
