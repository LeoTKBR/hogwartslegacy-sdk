#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupName.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ActorMeshSetupRemoveMeshAlwaysIgnore(UMeshComponent* MeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupRemoveMeshAlwaysIgnore", 8)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(MeshComponent, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorMeshSetupRemoveAlwaysIgnore(AActor* Actor, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupRemoveAlwaysIgnore", 9)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool ActorMeshSetupProcessRefresh(AActor* Actor, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupProcessRefresh", 10)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool ActorMeshSetupProcessNamed(AActor* Actor, FActorMeshSetupName MeshSetup, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupProcessNamed", 18)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MeshSetup.Name, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool ActorMeshSetupProcessAuto(AActor* Actor, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupProcessAuto", 10)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static void ActorMeshSetupAlwaysIgnoreMesh(UMeshComponent* MeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupAlwaysIgnoreMesh", 8)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(MeshComponent, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorMeshSetupAlwaysIgnore(AActor* Actor, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorMeshStates.ActorMeshSetupLibrary:ActorMeshSetupAlwaysIgnore", 9)
            UE_SET_STATIC_SELF("/Script/ActorMeshStates.Default__ActorMeshSetupLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
