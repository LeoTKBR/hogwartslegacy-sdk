#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSpawnOverrides.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IWorldFXInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void WorldFXInterfaceStop(bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXInterface:WorldFXInterfaceStop", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WorldFXInterfaceStart(FWorldFXSpawnOverrides SpawnOverrides)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXInterface:WorldFXInterfaceStart", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FWorldFXSpawnOverrideTransform, SpawnOverrides.WorldTransform, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<USceneComponent>, SpawnOverrides.AttachTo, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FWorldFXSpawnOverrideTransform, SpawnOverrides.LocalTransform, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnOverrides.AttachName, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnOverrides.UniqueAttachTag, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EAttachLocation::Type>, SpawnOverrides.AttachLocation, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnOverrides.bOverride_AttachTo, 0x0, 0x69)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnOverrides.bOverride_AttachName, 0x0, 0x6A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnOverrides.bOverride_UniqueAttachTag, 0x0, 0x6B)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnOverrides.bOverride_AttachLocation, 0x0, 0x6C)
            UE_CALL_FUNCTION()
        }
    };


}
