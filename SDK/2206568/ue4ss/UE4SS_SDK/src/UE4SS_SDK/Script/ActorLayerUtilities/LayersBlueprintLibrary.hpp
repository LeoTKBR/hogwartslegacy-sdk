#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorLayerUtilities/ActorLayer.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULayersBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RemoveActorFromLayer(AActor* InActor, FActorLayer& Layer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorLayerUtilities.LayersBlueprintLibrary:RemoveActorFromLayer", 16)
            UE_SET_STATIC_SELF("/Script/ActorLayerUtilities.Default__LayersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Layer, FActorLayer, 0x8)
        }
        static TArray<AActor*> GetActors(UObject* WorldContextObject, FActorLayer& ActorLayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorLayerUtilities.LayersBlueprintLibrary:GetActors", 32)
            UE_SET_STATIC_SELF("/Script/ActorLayerUtilities.Default__LayersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorLayer, FActorLayer, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x10)
        }
        static void AddActorToLayer(AActor* InActor, FActorLayer& Layer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ActorLayerUtilities.LayersBlueprintLibrary:AddActorToLayer", 16)
            UE_SET_STATIC_SELF("/Script/ActorLayerUtilities.Default__LayersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Layer, FActorLayer, 0x8)
        }
    };


}
