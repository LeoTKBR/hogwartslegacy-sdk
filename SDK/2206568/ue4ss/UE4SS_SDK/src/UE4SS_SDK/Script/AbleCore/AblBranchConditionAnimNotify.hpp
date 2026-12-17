#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionAnimNotify : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        FName Name{}; // 0x30
        bool bResultIfNotifyDoesNotExist{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
