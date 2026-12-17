#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/FinisherData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFinisherRequirementData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FFinisherRequirementData& operator=(const FFinisherRequirementData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFinisherData> KillAbilities{}; // 0x0
        TArray<FFinisherData> NoKillAbilities{}; // 0x10
        TArray<TSubclassOf<UAblAbility>> MultiVFXAbilities{}; // 0x20
        bool bRequireMinDistance{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float MinDistance{}; // 0x34
        bool bRequireMaxDistance{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        float MaxDistance{}; // 0x3C
        bool bMustBeOnGround{}; // 0x40
        bool bMustBeInAir{}; // 0x41
        bool bMustBeArmed{}; // 0x42
        uint8 padding_3[0x5]{}; // 0x43
        TArray<FName> RequiredSpellUnlocks{}; // 0x48
        FGameplayTag FinisherFilterTag{}; // 0x58

        // Functions.
    };


}
