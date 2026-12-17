#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpiderTypeEnum.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UEnemy_SpawnSpiders;
    class UInteractionArchitectAsset;

    // Super Size: 0x258
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpiderWeb_EggSack : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        bool bBroken{}; // 0x258
        bool bFrozen{}; // 0x259
        bool bOnFire{}; // 0x25A
        bool bSpawnObject{}; // 0x25B
        uint8 padding_1[0x4]{}; // 0x25C
        FString ObjectDBID{}; // 0x260
        float LootChance{}; // 0x270
        float SpiderChance{}; // 0x274
        ESpiderTypeEnum SpiderType{}; // 0x278
        uint8 padding_2[0x3]{}; // 0x279
        int32 BaseSpiderNum{}; // 0x27C
        int32 SpiderNumVariance{}; // 0x280
        float ExplodeDelay{}; // 0x284
        float ExplosionDamage{}; // 0x288
        float ExplosionRadius{}; // 0x28C
        float OnFireExplosionDamage{}; // 0x290
        float OnFireExplosionRadius{}; // 0x294
        float AccioTime{}; // 0x298
        uint8 padding_3[0x4]{}; // 0x29C
        TArray<TEnumAsByte<EObjectTypeQuery>> OverlapActorTypes{}; // 0x2A0
        TArray<AActor*> IgnoreActors{}; // 0x2B0
        TArray<UInteractionArchitectAsset*> ExplodeMunition{}; // 0x2C0
        FHitResult BlankHit{}; // 0x2D0
        FBTCustomAction StumbleAction{}; // 0x358
        FVariantMapHandle ActionMapHandle{}; // 0x364
        UEnemy_SpawnSpiders* EnemySpiders{}; // 0x368
        uint8 padding_4[0x10]{}; // 0x370

        // Functions.
        void StartAccioTimer(bool i_Start)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:StartAccioTimer", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Start, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnSpiders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:SpawnSpiders", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnLoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:SpawnLoot", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnEnemySpiders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:SpawnEnemySpiders", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnDBObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:SpawnDBObject", 0)
            UE_CALL_FUNCTION()
        }
        void OnBreak(bool i_Explode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:OnBreak", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Explode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializeSack(float i_LootChance, float i_SpiderChance, ESpiderTypeEnum i_SpiderType, int32 i_SpiderBaseNum, int32 i_SpiderNumVariation, bool i_bObjectNotSpiders, FString& i_ObjectDBID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:InitializeSack", 40)
            UE_COPY_PROPERTY_CUSTOM(i_LootChance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_SpiderChance, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(i_SpiderType, ESpiderTypeEnum, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_SpiderBaseNum, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(i_SpiderNumVariation, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(i_bObjectNotSpiders, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(i_ObjectDBID, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void ExplodeSack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:ExplodeSack", 0)
            UE_CALL_FUNCTION()
        }
        void AccioBreak()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_EggSack:AccioBreak", 0)
            UE_CALL_FUNCTION()
        }
    };


}
