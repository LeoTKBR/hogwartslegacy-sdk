#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionAnimNotify_New : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        TSet<FName> Names{}; // 0x28
        bool bResultIfNotifyDoesNotExist{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
