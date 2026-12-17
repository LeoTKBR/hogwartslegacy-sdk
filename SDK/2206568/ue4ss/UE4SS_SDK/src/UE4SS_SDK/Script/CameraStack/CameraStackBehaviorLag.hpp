#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLag : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float SpeedX{}; // 0x1B8
        float SpeedY{}; // 0x1BC
        float SpeedZ{}; // 0x1C0
        FVector MinDistances{}; // 0x1C4
        FVector MaxDistances{}; // 0x1D0
        bool bWorldSpace{}; // 0x1DC
        bool bLagPreviousBehaviorOnly{}; // 0x1DD
        bool bUseSubstepping{}; // 0x1DE
        uint8 padding_1[0x1]{}; // 0x1DF
        float MaxTimeStep{}; // 0x1E0
        uint8 padding_2[0x34]{}; // 0x1E4

        // Functions.
    };


}
