#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityEventScratchPad.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchEventScratchPad : public WSDK::UAblAbilityEventScratchPad
    {
    public:
        // Properties.
        UAblAbility* BranchAbility{}; // 0x48
        TArray<FKey> CachedKeys{}; // 0x50

        // Functions.
    };


}
