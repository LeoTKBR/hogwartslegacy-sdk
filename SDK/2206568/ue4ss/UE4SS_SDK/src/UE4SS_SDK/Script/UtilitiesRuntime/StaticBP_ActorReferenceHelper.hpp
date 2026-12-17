#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/WorldActorReference.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticBP_ActorReferenceHelper : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool GetActorFromReference(UObject* WorldContext, FWorldActorReference ActorReference, AActor*& Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.StaticBP_ActorReferenceHelper:GetActorFromReference", 49)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__StaticBP_ActorReferenceHelper")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actor, AActor*, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
    };


}
