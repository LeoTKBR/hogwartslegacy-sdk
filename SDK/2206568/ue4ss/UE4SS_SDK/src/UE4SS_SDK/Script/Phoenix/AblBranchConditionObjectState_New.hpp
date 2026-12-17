#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectStateBranchCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionObjectState_New : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        bool bCheckDeathState{}; // 0x28
        EObjectStateBranchCondition ObjectStateBranchCondition{}; // 0x29
        bool bCheckDatabaseId{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B
        TArray<FName> DatabaseIds{}; // 0x30
        bool bCheckSubtypeId{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        TArray<FName> SubtypeIds{}; // 0x48
        bool bInWater{}; // 0x58
        bool bNotInWater{}; // 0x59
        bool bInvert{}; // 0x5A
        uint8 padding_3[0x5]{}; // 0x5B

        // Functions.
    };


}
