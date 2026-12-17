#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsSimViewBPHelper : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetActorId(AActor* Actor, FString& ActorId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsSimViewBPHelper:SetActorId", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhysicsSimViewBPHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableAutoSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsSimViewBPHelper:DisableAutoSaveGame", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhysicsSimViewBPHelper")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
