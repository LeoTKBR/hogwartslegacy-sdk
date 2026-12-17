#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMoveToKeepInFrame : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FBox2D ScreenArea{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1CC
        TArray<UCameraStackSecondaryTargetGetter*> Targets{}; // 0x1D0
        bool bConsiderTargetBounds{}; // 0x1E0
        bool bTruck{}; // 0x1E1
        bool bPedestal{}; // 0x1E2
        uint8 padding_2[0x1]{}; // 0x1E3
        FVector2D DollyLimits{}; // 0x1E4
        FVector2D TruckLimits{}; // 0x1EC
        FVector2D PedestalLimits{}; // 0x1F4
        bool bUseUnblendedStackValues{}; // 0x1FC
        uint8 padding_3[0x1B]{}; // 0x1FD

        // Functions.
    };


}
