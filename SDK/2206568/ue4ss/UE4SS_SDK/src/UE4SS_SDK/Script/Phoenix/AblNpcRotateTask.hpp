#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcRotateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bRotateAroundX{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float MinRotationSpeedX{}; // 0x74
        float MaxRotationSpeedX{}; // 0x78
        bool bRotateAroundY{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        float MinRotationSpeedY{}; // 0x80
        float MaxRotationSpeedY{}; // 0x84
        bool bRotateAroundZ{}; // 0x88
        uint8 padding_3[0x3]{}; // 0x89
        float MinRotationSpeedZ{}; // 0x8C
        float MaxRotationSpeedZ{}; // 0x90
        uint8 padding_4[0x4]{}; // 0x94

        // Functions.
    };


}
