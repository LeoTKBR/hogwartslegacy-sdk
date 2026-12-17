#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraSystem;
    class UParticleSystem;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_SpawnSpiders : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> SpawnClass{}; // 0x28
        FVector SpawnLocation{}; // 0x50
        FVector spawnDirection{}; // 0x5C
        AActor* ParentActor{}; // 0x68
        FString SpawnObjectName{}; // 0x70
        FGameplayTag GroupTag{}; // 0x80
        int32 SpawnCount{}; // 0x88
        int32 SpawnDeviation{}; // 0x8C
        float SpawnInterval{}; // 0x90
        float SpawnAngleFromRange{}; // 0x94
        float SpawnAngleDeviation{}; // 0x98
        float SpawnDist{}; // 0x9C
        float SpawnUpDist{}; // 0xA0
        float SpawnLandDist{}; // 0xA4
        float SpawnLandDistVariance{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC
        UParticleSystem* SpawnParticleSystem{}; // 0xB0
        UParticleSystem* SpawnParticleSystemDeath{}; // 0xB8
        UNiagaraSystem* SpawnParticleSystem2{}; // 0xC0
        UNiagaraSystem* SpawnParticleSystemDeath2{}; // 0xC8
        uint8 padding_2[0x50]{}; // 0xD0

        // Functions.
        bool Update(float InDeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SpawnSpiders:Update", 5)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void Spawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SpawnSpiders:Spawn", 0)
            UE_CALL_FUNCTION()
        }
        void DELETE()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SpawnSpiders:DELETE", 0)
            UE_CALL_FUNCTION()
        }
    };


}
