#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcCollisionDetectionType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcCollisionBranchCondition : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        EAblNpcCollisionDetectionType DetectionType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float DotProductLowerBound{}; // 0x34
        float DotProductUpperBound{}; // 0x38
        float BranchOnImminentCollisionLength{}; // 0x3C
        float MinSpeed{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
