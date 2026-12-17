#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKeyToAbilityMapping : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FKeyToAbilityMapping& operator=(const FKeyToAbilityMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bAdditive{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TSubclassOf<UAblAbility> Ability{}; // 0x10

        // Functions.
    };


}
