#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ApparateActorData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SplineSpawnActorData.hpp>

namespace WSDK
{
    class AEnemy_ApparateActor;
    class AEnemy_SplineSpawnActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemyAIStateInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        AEnemy_SplineSpawnActor* SpawnSplineSpawnActor(FTransform SpawnTransform, FEnemy_SplineSpawnActorData& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIStateInterface:SpawnSplineSpawnActor", 264)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, SpawnTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FEnemy_SplineSpawnActorData, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(AEnemy_SplineSpawnActor*, 0x100)
        }
        AEnemy_ApparateActor* SpawnApparateActor(FTransform SpawnTransform, FEnemy_ApparateActorData& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIStateInterface:SpawnApparateActor", 120)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, SpawnTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FEnemy_ApparateActorData, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(AEnemy_ApparateActor*, 0x70)
        }
    };


}
