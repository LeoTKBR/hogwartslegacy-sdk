#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDirectionType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_DirectionBased : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        int32 NumAngles{}; // 0x50
        bool bWrapAngles{}; // 0x54
        bool bSetFixedToDesiredDirection{}; // 0x55
        bool bLeftFootAtEndOfList{}; // 0x56
        uint8 padding_1[0x1]{}; // 0x57
        int32 NumSpeeds{}; // 0x58
        bool bUseFootPlacement{}; // 0x5C
        TEnumAsByte<EDirectionType::Type> DirectionType{}; // 0x5D
        bool bDebugDraw{}; // 0x5E
        uint8 padding_2[0x1]{}; // 0x5F

        // Functions.
    };


}
