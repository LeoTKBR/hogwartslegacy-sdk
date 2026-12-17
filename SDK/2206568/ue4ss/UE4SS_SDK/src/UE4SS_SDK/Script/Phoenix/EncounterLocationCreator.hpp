#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/LocationCreatorData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AEncounterVolume;

    // Super Size: 0x248
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AEncounterLocationCreator : public WSDK::AActor
    {
    public:
        // Properties.
        FString StationCreatorName{}; // 0x248
        TArray<FLocationCreatorData> LocationData{}; // 0x258
        AEncounterVolume* LocationEncounter{}; // 0x268
        FString customWorldID{}; // 0x270
        uint8 padding_1[0x38]{}; // 0x280

        // Functions.
        void AttachObjectsToCreator(bool bInAttachObjects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterLocationCreator:AttachObjectsToCreator", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAttachObjects, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttachEncompassingStations(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterLocationCreator:AttachEncompassingStations", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
