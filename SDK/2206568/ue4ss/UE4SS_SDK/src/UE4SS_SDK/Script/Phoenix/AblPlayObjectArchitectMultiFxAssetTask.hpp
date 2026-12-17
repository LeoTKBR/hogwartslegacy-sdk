#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblPlayMultiFxAssetBaseTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblObjectArchitectTagChooser;

    // Super Size: 0xA0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayObjectArchitectMultiFxAssetTask : public WSDK::UAblPlayMultiFxAssetBaseTask
    {
    public:
        // Properties.
        FGameplayTagContainer BaseObjectArchitectTags{}; // 0xA0
        TArray<UAblObjectArchitectTagChooser*> TagChoosers{}; // 0xC0

        // Functions.
    };


}
