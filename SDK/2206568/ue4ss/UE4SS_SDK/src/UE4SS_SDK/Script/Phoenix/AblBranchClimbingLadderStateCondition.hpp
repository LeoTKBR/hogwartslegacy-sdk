#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLadderState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchClimbingLadderStateCondition : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TArray<TEnumAsByte<EClimbingLadderState::Type>> LadderStates{}; // 0x30

        // Functions.
    };


}
