#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneMaskBase.hpp>
#include <UE4SS_SDK/Script/Engine/BranchFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UBoneMask_BranchFilter : public WSDK::UBoneMaskBase
    {
    public:
        // Properties.
        TArray<FBranchFilter> BranchFilters{}; // 0x30

        // Functions.
    };


}
