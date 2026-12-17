#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_MountGait : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        TMap<ECreatureMovementSpeed, FGameplayTagContainer> GaitToTagsMap{}; // 0x50

        // Functions.
    };


}
