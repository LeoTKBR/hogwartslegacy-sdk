#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblBranchCondition;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionLogicalOR : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TArray<UAblBranchCondition*> Conditions{}; // 0x30

        // Functions.
    };


}
