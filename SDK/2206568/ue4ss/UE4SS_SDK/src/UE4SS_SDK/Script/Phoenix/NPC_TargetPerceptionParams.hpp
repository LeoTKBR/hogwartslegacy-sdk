#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_TargetPerceptionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FNPC_TargetPerceptionParams& operator=(const FNPC_TargetPerceptionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bPlayerOnly{}; // 0x0
        bool bTargetsFromTeammates{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FName CrimeSceneTeamName{}; // 0x4
        FName AttackTeamName{}; // 0xC
        FName NotifyTeamName{}; // 0x14
        bool bResultSuccess{}; // 0x1C
        uint8 padding_2[0x1F]{}; // 0x1D

        // Functions.
    };


}
