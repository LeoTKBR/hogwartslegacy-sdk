#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectStateBranchCondition.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblObjectStateBranchCondition : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        EObjectStateBranchCondition ObjectStateBranchCondition{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
