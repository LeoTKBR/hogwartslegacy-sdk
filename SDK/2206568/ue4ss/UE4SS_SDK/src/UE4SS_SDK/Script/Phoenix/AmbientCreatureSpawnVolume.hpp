#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAmbientCreatureSpawnVolumePriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAmbientCreatureSpawnVolumeType.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x250
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API AAmbientCreatureSpawnVolume : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        EAmbientCreatureSpawnVolumeType VolumeType{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        FDbSingleColumnInfo CreatureGroupSelector{}; // 0x258
        EAmbientCreatureSpawnVolumePriority VolumePriority{}; // 0x2E0
        float RangeMultiplier{}; // 0x2E4
        bool bSuppressSpawning{}; // 0x2E8
        uint8 padding_2[0x17]{}; // 0x2E9

        // Functions.
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientCreatureSpawnVolume:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientCreatureSpawnVolume:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
