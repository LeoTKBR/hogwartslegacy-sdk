#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/AccioDampingSphere.hpp>
#include <UE4SS_SDK/Script/Phoenix/AccioLevelData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class AWingardiumBulletTimeSpellTool;
    class USpellToolRecord;

    // Super Size: 0x960
    // Size: 0xAE8 (unaligned: 0xAE8, alignment: 0x8)
    class RC_UE4SS_SDK_API AAccioSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        TArray<FAccioLevelData> LevelDataArray{}; // 0x960
        TArray<FAccioDampingSphere> DampingSpheres{}; // 0x970
        float AccioEndThreshold{}; // 0x980
        float AccioHoverDistance{}; // 0x984
        float AccioHoverHeight{}; // 0x988
        float AccioEndSpellTime{}; // 0x98C
        float SlidingDotMin{}; // 0x990
        float SlidingMinVel{}; // 0x994
        float AccioEndVelocityScale{}; // 0x998
        float FlyingBookPullVelocity{}; // 0x99C
        float FlyingBookHideDistance{}; // 0x9A0
        float FlyingBookSlowStartScale{}; // 0x9A4
        float MinDamageDealt{}; // 0x9A8
        float MaxDamageDealt{}; // 0x9AC
        float MinDamageDealtCharacter{}; // 0x9B0
        float MaxDamageDealtCharacter{}; // 0x9B4
        float MinDamageTaken{}; // 0x9B8
        float MaxDamageTaken{}; // 0x9BC
        float MinDamageTakenCharacter{}; // 0x9C0
        float MaxDamageTakenCharacter{}; // 0x9C4
        float AccioCharacterHoverDistance{}; // 0x9C8
        float AccioCharacterHoverHeight{}; // 0x9CC
        USpellToolRecord* WingardiumSpellToolRecord{}; // 0x9D0
        float ExtendedRange{}; // 0x9D8
        uint8 padding_1[0x4]{}; // 0x9DC
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x9E0
        bool bSkipTriggerReaction{}; // 0x9E8
        uint8 padding_2[0x3]{}; // 0x9E9
        float PullCharacterObjectVelocityMultiplier{}; // 0x9EC
        uint8 padding_3[0x98]{}; // 0x9F0
        AWingardiumBulletTimeSpellTool* WingardiumSpellTool{}; // 0xA88
        uint8 padding_4[0x58]{}; // 0xA90

        // Functions.
        static void StartAccioBall()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AccioSpellTool:StartAccioBall", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AccioSpellTool")
            UE_CALL_STATIC_FUNCTION()
        }
        void PullCharacter(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AccioSpellTool:PullCharacter", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AccioSpellTool:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        static void EndAccioBall()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AccioSpellTool:EndAccioBall", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AccioSpellTool")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
