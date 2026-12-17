#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMurmurationValueType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablAkSetMurmurationRTPCTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        int32 RTPC_Step{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        FString RTPC_Name{}; // 0x78
        FName OnStartEventName{}; // 0x88
        FName OnEndEventName{}; // 0x90
        bool bPlayerOnly{}; // 0x98
        bool bDecay{}; // 0x99
        EMurmurationValueType RTPC_ValueType{}; // 0x9A
        uint8 padding_2[0x5]{}; // 0x9B

        // Functions.
    };


}
