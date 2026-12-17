#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    class UAblSuperSlamScratchpad;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSuperSlamForceHelperScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        USkeletalMeshComponent* SkeletalMeshComp{}; // 0x28
        UAblSuperSlamScratchpad* SuperSlamScratchpad{}; // 0x30

        // Functions.
    };


}
