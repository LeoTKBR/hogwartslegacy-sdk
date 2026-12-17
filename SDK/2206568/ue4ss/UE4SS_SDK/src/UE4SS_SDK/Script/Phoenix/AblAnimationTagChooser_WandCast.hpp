#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandCastCommand.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_WandCast : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTagContainer TooCloseToEnemyTag{}; // 0x50
        float SpinMoveBlendTime{}; // 0x70
        float MeleeMoveBlendTime{}; // 0x74
        TEnumAsByte<EWandCastCommand::Type> WandCastCommand{}; // 0x78
        bool bSampleYawRemainingFromCurve{}; // 0x79
        uint8 padding_1[0x2]{}; // 0x7A
        float YawRemainingSampleEndTime{}; // 0x7C

        // Functions.
    };


}
