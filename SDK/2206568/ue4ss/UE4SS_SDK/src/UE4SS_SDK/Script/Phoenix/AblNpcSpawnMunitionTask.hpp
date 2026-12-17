#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcSpawnMunitionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AMunitionType_Base> MunitionClass{}; // 0x70
        bool bUseReactionInstigatorAsMunitionInstigator{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        TArray<UAblTaskCondition*> Conditions{}; // 0x80
        bool bMustPassAllConditions{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
    };


}
