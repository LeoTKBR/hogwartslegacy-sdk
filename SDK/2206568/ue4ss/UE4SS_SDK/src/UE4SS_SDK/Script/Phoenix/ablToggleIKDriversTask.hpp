#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablToggleIKDriversTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EStandardManagedPriority IKPriority{}; // 0x70
        bool bEnableIK{}; // 0x71
        bool bEnableFloorContact{}; // 0x72
        bool bEnableLookat{}; // 0x73
        bool bEnablePoseFixup{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float BlendInDuration{}; // 0x78
        float BlendOutDuration{}; // 0x7C

        // Functions.
    };


}
