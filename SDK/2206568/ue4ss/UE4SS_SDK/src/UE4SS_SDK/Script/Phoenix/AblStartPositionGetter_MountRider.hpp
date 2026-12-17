#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblStartPositionGetter_MatchAnimationPosition.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblStartPositionGetter_MountRider : public WSDK::UAblStartPositionGetter_MatchAnimationPosition
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> RequiredAbility{}; // 0x30

        // Functions.
    };


}
