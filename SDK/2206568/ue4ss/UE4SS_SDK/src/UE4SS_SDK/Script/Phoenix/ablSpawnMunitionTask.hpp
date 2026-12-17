#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablSpawnMunitionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AMunitionType_Base> MunitionClass{}; // 0x70
        bool bUseSelfActorAsInstigator{}; // 0x78
        bool bUseSelfActorAsMunitionOwner{}; // 0x79
        uint8 padding_1[0x6]{}; // 0x7A

        // Functions.
    };


}
