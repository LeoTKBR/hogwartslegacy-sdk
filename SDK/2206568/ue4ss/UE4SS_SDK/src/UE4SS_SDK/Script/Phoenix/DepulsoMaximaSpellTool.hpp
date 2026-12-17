#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x870
    // Size: 0x8B8 (unaligned: 0x8B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADepulsoMaximaSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x870
        uint8 padding_1[0x3]{}; // 0x871
        float BasePhysicsImpulse{}; // 0x874
        float MassScaledPhysicsImpulse{}; // 0x878
        float CharacterBasePhysicsImpulse{}; // 0x87C
        float CharacterMassScaledPhysicsImpulse{}; // 0x880
        float MaxVelocity{}; // 0x884
        int32 TargetHalfAngleXY{}; // 0x888
        int32 TargetHalfAngleZ{}; // 0x88C
        float LaunchAngle{}; // 0x890
        float HeightAdjustment{}; // 0x894
        float LevelMinZThreshold{}; // 0x898
        float LevelMaxZThreshold{}; // 0x89C
        int32 TargetingPercent{}; // 0x8A0
        bool bUpdateTarget{}; // 0x8A4
        uint8 padding_2[0x3]{}; // 0x8A5
        float LeviosoImpulseScale{}; // 0x8A8
        float NonMovableDamageMax{}; // 0x8AC
        float NonMovableDamageMin{}; // 0x8B0
        float NonMovableAdditionalForce{}; // 0x8B4

        // Functions.
    };


}
