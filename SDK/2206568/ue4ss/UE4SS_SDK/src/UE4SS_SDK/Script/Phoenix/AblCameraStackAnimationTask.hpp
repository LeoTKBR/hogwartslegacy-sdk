#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackAnimData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECameraStackAnimationSelection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x70
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAblCameraStackAnimationTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<UAnimSequence*> AnimSequences{}; // 0x70
        ECameraStackAnimationSelection SelectionMethod{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        float BlendInDuration{}; // 0x84
        float BlendOutDuration{}; // 0x88
        float CrossBlendTimeOverlap{}; // 0x8C
        bool bLazyBlendOut{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        float RetargetingHeightOffset{}; // 0x94
        uint8 padding_3[0x8]{}; // 0x98
        FCameraStackAnimData AnimData{}; // 0xA0

        // Functions.
    };


}
