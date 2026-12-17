#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class UPrimitiveComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpiderWeb_Spawner : public WSDK::AActor
    {
    public:
        // Properties.
        ADynamicObjectVolume* SpawnerVolume{}; // 0x248
        float SpawnTime{}; // 0x250
        bool bDestroyOnSpawn{}; // 0x254
        bool bIgnoreType{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        FString IgnoreTypeName{}; // 0x258
        bool bBurning{}; // 0x268
        bool bFrozen{}; // 0x269
        uint8 padding_2[0x2]{}; // 0x26A
        FName SpawnGroupName{}; // 0x26C
        int32 SpawnNum{}; // 0x274
        uint8 padding_3[0x18]{}; // 0x278

        // Functions.
        bool WebThaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:WebThaw", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void WebHit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:WebHit", 0)
            UE_CALL_FUNCTION()
        }
        void WebFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:WebFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void WebBurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:WebBurn", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnSpiders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:SpawnSpiders", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpawner(ADynamicObjectVolume* newSpawner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:SetSpawner", 8)
            UE_COPY_PROPERTY_CUSTOM(newSpawner, ADynamicObjectVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool OnSpawnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:OnSpawnOverlapEnd", 29)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool OnSpawnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:OnSpawnOverlapBegin", 169)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA8)
        }
        bool IsSpider(AActor* checkActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:IsSpider", 9)
            UE_COPY_PROPERTY_CUSTOM(checkActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FTransform GetRelativeTransform(UStaticMeshComponent* StaticMesh, FVector FireLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spawner:GetRelativeTransform", 80)
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMeshComponent*, 0x0)
            UE_COPY_VECTOR(FireLocation, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x20)
        }
    };


}
