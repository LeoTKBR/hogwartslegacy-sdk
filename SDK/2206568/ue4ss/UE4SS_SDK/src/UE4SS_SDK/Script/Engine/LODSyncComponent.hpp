#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentSync.hpp>
#include <UE4SS_SDK/Script/Engine/LODMappingData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API ULODSyncComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 NumLODs{}; // 0xD0
        int32 ForcedLOD{}; // 0xD4
        TArray<FComponentSync> ComponentsToSync{}; // 0xD8
        TMap<FName, FLODMappingData> CustomLODMapping{}; // 0xE8
        int32 CurrentLOD{}; // 0x138
        int32 CurrentNumLODs{}; // 0x13C
        TArray<UPrimitiveComponent*> DriveComponents{}; // 0x140
        TArray<UPrimitiveComponent*> SubComponents{}; // 0x150

        // Functions.
        FString GetLODSyncDebugText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LODSyncComponent:GetLODSyncDebugText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
