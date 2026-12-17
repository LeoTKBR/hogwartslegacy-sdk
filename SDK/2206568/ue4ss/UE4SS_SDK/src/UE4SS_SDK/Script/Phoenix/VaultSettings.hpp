#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/VaultRangeSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVaultSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVaultSettings& operator=(const FVaultSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bForceReachingVaultLinkEndLocation{}; // 0x0
        bool bSnapRotationBeforeVault{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TSubclassOf<UAblAbility> VaultAbility{}; // 0x8
        TArray<FVaultRangeSet> VaultVariations{}; // 0x10

        // Functions.
    };


}
