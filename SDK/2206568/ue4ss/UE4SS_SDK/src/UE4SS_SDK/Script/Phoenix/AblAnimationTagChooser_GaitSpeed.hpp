#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblGaitSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpeedType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_GaitSpeed : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        TMap<EAblGaitSpeed, FGameplayTagContainer> GaitTags{}; // 0x50
        TEnumAsByte<ESpeedType::Type> SpeedType{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
