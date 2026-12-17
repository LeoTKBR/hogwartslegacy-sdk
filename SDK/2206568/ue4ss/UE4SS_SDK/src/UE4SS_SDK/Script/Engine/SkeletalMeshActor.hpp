#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPhysicsAsset;
    class USkeletalMesh;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASkeletalMeshActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        uint8 bShouldDoAnimNotifies : 1{}; // 0x250 (0x1)
        uint8 bWakeOnLevelStart : 1{}; // 0x250 (0x2)
        uint8 padding_2 : 1{}; // 0x250 (0x4)
        uint8 padding_3 : 1{}; // 0x250 (0x8)
        uint8 padding_4 : 1{}; // 0x250 (0x10)
        uint8 padding_5 : 1{}; // 0x250 (0x20)
        uint8 padding_6 : 1{}; // 0x250 (0x40)
        uint8 padding_7 : 1{}; // 0x250 (0x80)
        uint8 padding_8[0x7]{}; // 0x251
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x258
        USkeletalMesh* ReplicatedMesh{}; // 0x260
        UPhysicsAsset* ReplicatedPhysAsset{}; // 0x268
        UMaterialInterface* ReplicatedMaterial0{}; // 0x270
        UMaterialInterface* ReplicatedMaterial1{}; // 0x278
        uint8 padding_9[0x50]{}; // 0x280

        // Functions.
        void OnRep_ReplicatedPhysAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshActor:OnRep_ReplicatedPhysAsset", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshActor:OnRep_ReplicatedMesh", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedMaterial1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshActor:OnRep_ReplicatedMaterial1", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedMaterial0()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshActor:OnRep_ReplicatedMaterial0", 0)
            UE_CALL_FUNCTION()
        }
    };


}
