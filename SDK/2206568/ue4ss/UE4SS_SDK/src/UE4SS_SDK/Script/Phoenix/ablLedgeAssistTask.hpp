#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UablLedgeAssistTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float DesiredRootUpOffsetM{}; // 0x70
        float DesiredRootNormalOffsetM{}; // 0x74
        float DesiredRootUpOffsetF{}; // 0x78
        float DesiredRootNormalOffsetF{}; // 0x7C
        float DesiredRootUpOffsetC{}; // 0x80
        bool AlignRotation{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85
        float RotationOffset{}; // 0x88
        bool AlignToMount{}; // 0x8C
        bool TurnOffCollisionDuringAlign{}; // 0x8D
        uint8 padding_2[0x2]{}; // 0x8E

        // Functions.
    };


}
