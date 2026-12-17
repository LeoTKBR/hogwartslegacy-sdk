#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityTransition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNPC_MobilityTransition& operator=(const FNPC_MobilityTransition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_Mobility FromMobility{}; // 0x0
        ENPC_Mobility ToMobility{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TSubclassOf<UAblAbility> AbilityPtr{}; // 0x8

        // Functions.
    };


}
