#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimLinkableElement.hpp>
#include <UE4SS_SDK/Script/Engine/EMontageNotifyTickType.hpp>
#include <UE4SS_SDK/Script/Engine/ENotifyFilterType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimNotify;
    class UAnimNotifyState;

    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNotifyEvent : public WSDK::FAnimLinkableElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FAnimNotifyEvent& operator=(const FAnimNotifyEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DisplayTime{}; // 0x30
        float TriggerTimeOffset{}; // 0x34
        float EndTriggerTimeOffset{}; // 0x38
        float TriggerWeightThreshold{}; // 0x3C
        FName NotifyName{}; // 0x40
        UAnimNotify* Notify{}; // 0x48
        UAnimNotifyState* NotifyStateClass{}; // 0x50
        float Duration{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C
        FAnimLinkableElement EndLink{}; // 0x60
        bool bConvertedFromBranchingPoint{}; // 0x90
        TEnumAsByte<EMontageNotifyTickType::Type> MontageTickType{}; // 0x91
        uint8 padding_2[0x2]{}; // 0x92
        float NotifyTriggerChance{}; // 0x94
        TEnumAsByte<ENotifyFilterType::Type> NotifyFilterType{}; // 0x98
        uint8 padding_3[0x3]{}; // 0x99
        int32 NotifyFilterLOD{}; // 0x9C
        bool bTriggerOnDedicatedServer{}; // 0xA0
        bool bTriggerOnFollower{}; // 0xA1
        uint8 padding_4[0x2]{}; // 0xA2
        int32 TrackIndex{}; // 0xA4
        uint8 padding_5[0x10]{}; // 0xA8

        // Functions.
    };


}
