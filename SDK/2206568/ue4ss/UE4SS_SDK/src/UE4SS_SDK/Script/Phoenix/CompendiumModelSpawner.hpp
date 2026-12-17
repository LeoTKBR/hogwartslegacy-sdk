#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ACompendiumModelSpawner : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x248

        // Functions.
        void UnloadModelClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompendiumModelSpawner:UnloadModelClass", 0)
            UE_CALL_FUNCTION()
        }
        void ForceMountAssetsToBeResident(USkeletalMeshComponent* MountSK)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompendiumModelSpawner:ForceMountAssetsToBeResident", 8)
            UE_COPY_PROPERTY_CUSTOM(MountSK, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnModelClassLoaded(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompendiumModelSpawner:BP_OnModelClassLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_LODsLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompendiumModelSpawner:BP_LODsLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void AsyncLoadModelClassFromDbId(FString& InItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompendiumModelSpawner:AsyncLoadModelClassFromDbId", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
