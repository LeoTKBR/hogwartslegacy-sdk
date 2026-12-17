#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAvaMotionWarpSyncPointUpdater.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Tether.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStartVecMethod.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTetherLocSyncPointUpdater : public WSDK::UAblAvaMotionWarpSyncPointUpdater
    {
    public:
        // Properties.
        float TetherDistance{}; // 0x28
        float TetherDistanceRandomFloor{}; // 0x2C
        float TetherDistanceRandomCeiling{}; // 0x30
        EStartVecMethod StartVectorMethod{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FVector ReferenceVector{}; // 0x38
        float MinRandomAngle{}; // 0x44
        float MaxRandomAngle{}; // 0x48
        float MaxTetherAngle{}; // 0x4C
        int32 Divisions{}; // 0x50
        bool bInApplyTether{}; // 0x54
        ENPC_Tether TetherType{}; // 0x55
        uint8 padding_2[0x2]{}; // 0x56
        float DesiredDistanceToTarget{}; // 0x58
        bool bAllowPositiveTravel{}; // 0x5C
        bool bAllowNegativeTravel{}; // 0x5D
        uint8 padding_3[0x2]{}; // 0x5E

        // Functions.
    };


}
