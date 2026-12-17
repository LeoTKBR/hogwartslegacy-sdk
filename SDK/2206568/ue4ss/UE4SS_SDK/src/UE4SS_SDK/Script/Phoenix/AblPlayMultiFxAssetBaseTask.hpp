#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayMultiFxAssetBaseTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FVector Location{}; // 0x70
        FRotator Rotation{}; // 0x7C
        FName AttachPointName{}; // 0x88
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x90

        // Functions.
    };


}
