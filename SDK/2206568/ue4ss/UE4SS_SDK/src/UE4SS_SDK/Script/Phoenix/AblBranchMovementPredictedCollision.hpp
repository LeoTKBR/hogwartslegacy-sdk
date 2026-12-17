#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchMovementPredictedCollision : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        float MaxGlancingAngle{}; // 0x30
        float MaxTimeFromNow{}; // 0x34

        // Functions.
    };


}
