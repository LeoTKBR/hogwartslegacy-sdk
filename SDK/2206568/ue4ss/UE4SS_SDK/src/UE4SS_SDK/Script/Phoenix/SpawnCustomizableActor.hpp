#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACustomizableActor;
    class APawn;
    class UObject;
    class USpawnCustomizableActor;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawnCustomizableActor : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Loaded{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
        static USpawnCustomizableActor* SpawnCustomizableActor(UObject* WorldContextObject, TSubclassOf<ACustomizableActor> Class, FName RegistryId, FTransform& Transform, AActor* Owner, APawn* Instigator, ESpawnActorCollisionHandlingMethod CollisionHandlingOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpawnCustomizableActor:SpawnCustomizableActor", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpawnCustomizableActor")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<ACustomizableActor>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RegistryId, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(Instigator, APawn*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(CollisionHandlingOverride, ESpawnActorCollisionHandlingMethod, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(USpawnCustomizableActor*, 0x68)
        }
        void OnFinishLoading(AActor* InOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpawnCustomizableActor:OnFinishLoading", 8)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
