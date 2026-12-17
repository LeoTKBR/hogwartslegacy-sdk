#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeRandom : public WSDK::USoundNode
    {
    public:
        // Properties.
        TArray<float> Weights{}; // 0x48
        TArray<bool> HasBeenUsed{}; // 0x58
        int32 NumRandomUsed{}; // 0x68
        int32 PreselectAtLevelLoad{}; // 0x6C
        uint8 bShouldExcludeFromBranchCulling : 1{}; // 0x70 (0x1)
        uint8 bSoundCueExcludedFromBranchCulling : 1{}; // 0x70 (0x2)
        uint8 bRandomizeWithoutReplacement : 1{}; // 0x70 (0x4)
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
