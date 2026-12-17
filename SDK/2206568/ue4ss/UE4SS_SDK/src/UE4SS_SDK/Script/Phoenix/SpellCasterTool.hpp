#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemTool.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class ASpellTool;
    class USpellToolRecord;
    class UToolSetComponent;

    // Super Size: 0x2F0
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpellCasterTool : public WSDK::AItemTool
    {
    public:
        // Properties.
        FVector AttachOffset{}; // 0x2F0
        uint8 padding_1[0x4]{}; // 0x2FC
        UToolSetComponent* ToolSetComponent{}; // 0x300
        TMap<USpellToolRecord*, ASpellTool*> SpellToolMap{}; // 0x308

        // Functions.
        void StopSpell(AMunitionType_Base* InMunition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCasterTool:StopSpell", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunition, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CastSpell(USpellToolRecord* SpellToolRecord, AActor* Target, FVector InSourceLocation, FRotator& Orientation, float AccuracyOffset, float InObjDamage, float InCharDamage, bool bAffectTarget, float SpellTime, int32 SpellLevel, bool bAlwaysHitTargetActor, bool bVelocityIncludeTarget, bool bUnblockableAgainstPlayer, EEnemyShieldBreaker UnblockableLByNPCLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCasterTool:CastSpell", 68)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_VECTOR(InSourceLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AccuracyOffset, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InObjDamage, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(InCharDamage, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAffectTarget, bool, 0x34)
            UE_COPY_PROPERTY_CUSTOM(SpellTime, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(SpellLevel, int32, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysHitTargetActor, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bVelocityIncludeTarget, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bUnblockableAgainstPlayer, bool, 0x42)
            UE_COPY_PROPERTY_CUSTOM(UnblockableLByNPCLevel, EEnemyShieldBreaker, 0x43)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Orientation, FRotator, 0x1C)
        }
    };


}
