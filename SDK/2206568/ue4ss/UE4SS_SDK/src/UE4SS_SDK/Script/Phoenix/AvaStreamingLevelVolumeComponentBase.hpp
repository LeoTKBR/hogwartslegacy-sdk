#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingVolumeComponentBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULevelStreamingDynamic;
    class UWorld;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaStreamingLevelVolumeComponentBase : public WSDK::UAvaStreamingVolumeComponentBase
    {
    public:
        // Properties.
        TSoftObjectPtr<UWorld> LevelToStream{}; // 0x258
        AActor* LevelPlacementActor{}; // 0x280
        ULevelStreamingDynamic* LoadedLevel{}; // 0x288

        // Functions.
        FRotator GetLevelRot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingLevelVolumeComponentBase:GetLevelRot", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetLevelLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingLevelVolumeComponentBase:GetLevelLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
