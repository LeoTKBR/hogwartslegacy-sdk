#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AARActor;
    class UObject;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UARLifeCycleComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnARActorSpawnedDelegate{}; // 0x218
        FMulticastScriptDelegate OnARActorToBeDestroyedDelegate{}; // 0x228
        uint8 padding_1[0x18]{}; // 0x238

        // Functions.
        void ServerSpawnARActor(UClass* ComponentClass, FGuid NativeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARLifeCycleComponent:ServerSpawnARActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ComponentClass, UClass*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.A, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.b, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.C, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.D, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void ServerDestroyARActor(AARActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARLifeCycleComponent:ServerDestroyARActor", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AARActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstanceARActorToBeDestroyedDelegate__DelegateSignature(AARActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARLifeCycleComponent:InstanceARActorToBeDestroyedDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AARActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstanceARActorSpawnedDelegate__DelegateSignature(UClass* ComponentClass, FGuid NativeID, AARActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARLifeCycleComponent:InstanceARActorSpawnedDelegate__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(ComponentClass, UClass*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.A, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.b, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.C, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.D, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AARActor*, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
