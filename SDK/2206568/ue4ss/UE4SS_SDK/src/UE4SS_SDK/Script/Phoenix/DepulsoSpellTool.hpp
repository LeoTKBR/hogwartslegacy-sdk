#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x870
    // Size: 0x8F8 (unaligned: 0x8F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADepulsoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        int32 TargetHalfAngleXY{}; // 0x870
        int32 TargetHalfAngleZ{}; // 0x874
        float LaunchAngle{}; // 0x878
        float InAirLaunchAngle{}; // 0x87C
        float MaximumLaunchAngle{}; // 0x880
        float HeightAdjustment{}; // 0x884
        float LevelMinZThreshold{}; // 0x888
        float LevelMaxZThreshold{}; // 0x88C
        float BasePhysicsImpulse{}; // 0x890
        float MassScaledPhysicsImpulse{}; // 0x894
        float CharacterBasePhysicsImpulse{}; // 0x898
        float CharacterMassScaledPhysicsImpulse{}; // 0x89C
        float MaxVelocity{}; // 0x8A0
        float NonMovableDamage{}; // 0x8A4
        float NonMovableAdditionalForce{}; // 0x8A8
        int32 TargetingPercent{}; // 0x8AC
        bool bUpdateTarget{}; // 0x8B0
        uint8 padding_1[0x3]{}; // 0x8B1
        float LeviosoImpulseScale{}; // 0x8B4
        float MinDamageDealt{}; // 0x8B8
        float MaxDamageDealt{}; // 0x8BC
        float MinDamageDealtCharacter{}; // 0x8C0
        float MaxDamageDealtCharacter{}; // 0x8C4
        float MinDamageTaken{}; // 0x8C8
        float MaxDamageTaken{}; // 0x8CC
        float MinDamageTakenCharacter{}; // 0x8D0
        float MaxDamageTakenCharacter{}; // 0x8D4
        float MinDamageTakenCharacterWall{}; // 0x8D8
        float MaxDamageTakenCharacterWall{}; // 0x8DC
        float MinDamageTakenCharacterFloor{}; // 0x8E0
        float MaxDamageTakenCharacterFloor{}; // 0x8E4
        float MinDamageTakenCharacterCharacter{}; // 0x8E8
        float MaxDamageTakenCharacterCharacter{}; // 0x8EC
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x8F0

        // Functions.
    };


}
