#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ABiped_Player;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AAncientMagicWaypoint : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        TWeakObjectPtr<ABiped_Player> BipedPlayer{}; // 0x250

        // Functions.
        void TrackFootPlants()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicWaypoint:TrackFootPlants", 0)
            UE_CALL_FUNCTION()
        }
        void StopTrackingFootPlants()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicWaypoint:StopTrackingFootPlants", 0)
            UE_CALL_FUNCTION()
        }
        void FootPlantOccurred(FVector FootLocation, FRotator FootRotator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicWaypoint:FootPlantOccurred", 24)
            UE_COPY_VECTOR(FootLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
