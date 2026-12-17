#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser_AppendToBaseChooser.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAppendToBaseChooser_EnemyDirectionToTarget : public WSDK::UAblAnimationTagChooser_AppendToBaseChooser
    {
    public:
        // Properties.
        int32 MinFrontAngle{}; // 0x28
        int32 MaxFrontAngle{}; // 0x2C
        int32 MinLeftAngle{}; // 0x30
        int32 MaxRightAngle{}; // 0x34

        // Functions.
    };


}
