#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_SplineLock : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float MaxOffset{}; // 0x30
        bool bAllowReverseDirection{}; // 0x34
        bool bAllowOrientReverseDirection{}; // 0x35
        bool bLimitToEndPoints{}; // 0x36
        TEnumAsByte<ECustomInterpType::Type> OffsetInterpType{}; // 0x37
        float OffsetInterpSpeed{}; // 0x38
        bool bLockIn2D{}; // 0x3C
        bool bZeroOutRootMotionNotInSplineDirection{}; // 0x3D
        bool bOrientToSplineDirection{}; // 0x3E
        TEnumAsByte<ECustomInterpType::Type> RotationInterpType{}; // 0x3F
        float RotationInterpSpeed{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
