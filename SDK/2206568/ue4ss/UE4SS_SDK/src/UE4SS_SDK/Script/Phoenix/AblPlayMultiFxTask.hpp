#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblMultiFxChildTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblTaskCondition;
    class UMultiFX2_Base;

    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayMultiFxTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName MultiFXHandleName{}; // 0x70
        TArray<UMultiFX2_Base*> FX{}; // 0x78
        FVector Location{}; // 0x88
        FRotator Rotation{}; // 0x94
        FName AttachPointName{}; // 0xA0
        bool bShutdownPreviousEffect{}; // 0xA8
        bool bDeactivateOnTaskEnd{}; // 0xA9
        uint8 padding_1[0x6]{}; // 0xAA
        TArray<UAblTaskCondition*> TaskConditions{}; // 0xB0
        TArray<FAblMultiFxChildTask> ChildTasks{}; // 0xC0

        // Functions.
    };


}
