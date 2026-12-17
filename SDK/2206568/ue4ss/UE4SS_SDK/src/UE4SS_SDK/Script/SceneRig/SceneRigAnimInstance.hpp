#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimSequencerInstance.hpp>

namespace WSDK
{
    class UAnimAsset_TickAssetPlayerProxy;

    // Super Size: 0x2C0
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigAnimInstance : public WSDK::UAnimSequencerInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x1B0]{}; // 0x2C0
        UAnimAsset_TickAssetPlayerProxy* TickAssetPlayerProxy{}; // 0x470
        uint8 padding_2[0x8]{}; // 0x478

        // Functions.
    };


}
