#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CameraStack/ELastCameraInput.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_CameraBase.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_CameraInput : public WSDK::UBTService_CameraBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FBlackboardKeySelector LookingKey{}; // 0x78
        uint8 padding_2[0x8]{}; // 0xA0
        FBlackboardKeySelector TargetingKey{}; // 0xA8
        uint8 padding_3[0x8]{}; // 0xD0
        FBlackboardKeySelector ResettingKey{}; // 0xD8
        uint8 padding_4[0x8]{}; // 0x100
        FBlackboardKeySelector LastInputKey{}; // 0x108
        TSet<ELastCameraInput> LastInputTypes{}; // 0x130
        uint8 padding_5[0x8]{}; // 0x180
        FBlackboardKeySelector TransfigIsContextSetKey{}; // 0x188
        FInputContextWithType TransfigIsContextSetType{}; // 0x1B0
        uint8 padding_6[0x4]{}; // 0x1BC

        // Functions.
    };


}
