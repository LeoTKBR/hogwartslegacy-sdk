#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_EnemyCounterAttack : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTagContainer CounterTagContainer{}; // 0x50
        TArray<TSubclassOf<AEnemyAIWeapon>> RequiredList{}; // 0x70

        // Functions.
    };


}
