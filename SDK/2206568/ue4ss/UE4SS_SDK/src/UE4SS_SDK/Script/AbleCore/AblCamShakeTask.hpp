#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblTaskCondition;
    class UCameraShakeBase;

    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCamShakeTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UCameraShakeBase> Shake{}; // 0x70
        float InnerRadius{}; // 0x78
        float OuterRadius{}; // 0x7C
        FVector epicenter{}; // 0x80
        float Falloff{}; // 0x8C
        bool bUseActorPositionAsEpicenter{}; // 0x90
        bool bOrientShakeTowardsEpicenter{}; // 0x91
        bool bPlayerOnly{}; // 0x92
        uint8 padding_1[0x5]{}; // 0x93
        TArray<UAblTaskCondition*> Conditions{}; // 0x98
        bool bMustPassAllConditions{}; // 0xA8
        uint8 padding_2[0x7]{}; // 0xA9

        // Functions.
    };


}
