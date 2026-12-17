#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ALODActorRotationManager : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        TArray<AActor*> FilterValidActorRef(TArray<TSoftObjectPtr<AActor>> ActorRefList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODActorRotationManager:FilterValidActorRef", 32)
            UE_COPY_PROPERTY_CUSTOM(ActorRefList, TArray<TSoftObjectPtr<AActor>>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x10)
        }
        void CheckLOD0ActorRefValid(TSoftObjectPtr<AActor> ActorRef, bool& bTrue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODActorRotationManager:CheckLOD0ActorRefValid", 41)
            UE_COPY_PROPERTY_CUSTOM(ActorRef, TSoftObjectPtr<AActor>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrue, bool, 0x28)
        }
        void CheckAnyActorRefValid(TArray<TSoftObjectPtr<AActor>> ActorRefList, bool& bTrue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODActorRotationManager:CheckAnyActorRefValid", 17)
            UE_COPY_PROPERTY_CUSTOM(ActorRefList, TArray<TSoftObjectPtr<AActor>>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrue, bool, 0x10)
        }
    };


}
