#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UActor_FromDOVWithName;
    class UObject;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_FromDOVWithName_SpawnedCallback : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UObject* Caller{}; // 0x28
        UActor_FromDOVWithName* Provider{}; // 0x30

        // Functions.
        void ObjectSpawnCallback(AActor* SpawnedActor, FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Actor_FromDOVWithName_SpawnedCallback:ObjectSpawnCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
        }
    };


}
