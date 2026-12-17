#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTurnDirectionTagChooser_TargetDirectionGetter;

    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_TurnDirection : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        TArray<FVector2D> AngleRanges{}; // 0x50
        UTurnDirectionTagChooser_TargetDirectionGetter* TargetDirectionGetter{}; // 0x60

        // Functions.
    };


}
