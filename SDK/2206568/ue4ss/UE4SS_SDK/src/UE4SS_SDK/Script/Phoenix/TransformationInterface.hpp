#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ITransformationInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnTransformStart(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnTransformStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTransformSpawnSpawned(AActor* Instigator, AActor* OriginalActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnTransformSpawnSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OriginalActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTransformSpawn(AActor* Instigator, AActor* TransformedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnTransformSpawn", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformedActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTransformCompleteSpawned(AActor* Instigator, AActor* OriginalActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnTransformCompleteSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OriginalActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTransformComplete(AActor* Instigator, AActor* TransformedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnTransformComplete", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformedActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRestoreStartSpawned(AActor* Instigator, AActor* OriginalActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnRestoreStartSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OriginalActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRestoreStart(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnRestoreStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRestoreComplete(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationInterface:OnRestoreComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
