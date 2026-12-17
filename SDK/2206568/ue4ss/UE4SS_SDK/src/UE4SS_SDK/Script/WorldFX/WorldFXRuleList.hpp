#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWorldFXRule;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleList : public WSDK::UWorldFXRule
    {
    public:
        // Properties.
        TArray<UWorldFXRule*> Rules{}; // 0x28

        // Functions.
    };


}
