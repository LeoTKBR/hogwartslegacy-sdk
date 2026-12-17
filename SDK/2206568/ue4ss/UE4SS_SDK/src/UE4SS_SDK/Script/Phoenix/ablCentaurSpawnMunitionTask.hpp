#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UablCentaurSpawnMunitionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AActor> EquipArrowClass{}; // 0x70
        TSubclassOf<AMunitionType_Base> MunitionClass{}; // 0x78
        FName ArrowSocketName{}; // 0x80
        float MunitionSocketOffsetX{}; // 0x88
        FName BlackboardTargetActorKeyName{}; // 0x8C
        bool bTrackTargetLocation{}; // 0x94
        uint8 padding_1[0x3]{}; // 0x95

        // Functions.
    };


}
