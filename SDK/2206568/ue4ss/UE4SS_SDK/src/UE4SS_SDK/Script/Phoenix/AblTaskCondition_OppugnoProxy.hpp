#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AWorldObject;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskCondition_OppugnoProxy : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        TSubclassOf<AWorldObject> OppugnoProxy{}; // 0x28
        float ProxyOppugnoWeight{}; // 0x30
        FGameplayTag DuelTechniqueEventTag{}; // 0x34
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
