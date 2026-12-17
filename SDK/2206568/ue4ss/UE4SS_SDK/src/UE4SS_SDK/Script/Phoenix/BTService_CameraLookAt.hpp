#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_CameraBase.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_CameraLookAt : public WSDK::UBTService_CameraBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FBlackboardKeySelector LookAtStrengthKey{}; // 0x78
        uint8 padding_2[0x8]{}; // 0xA0
        FBlackboardKeySelector UserInputActiveKey{}; // 0xA8

        // Functions.
    };


}
