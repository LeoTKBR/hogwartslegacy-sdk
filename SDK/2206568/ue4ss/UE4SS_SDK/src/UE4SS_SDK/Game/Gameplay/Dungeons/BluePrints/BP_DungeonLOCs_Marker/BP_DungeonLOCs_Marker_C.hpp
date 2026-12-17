#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Markers/BP_Marker_Base/BP_Marker_Base_C.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UChildActorComponent;
    class USceneComponent;

    // Super Size: 0x308
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DungeonLOCs_Marker_C : public WSDK::ABP_Marker_Base_C
    {
    public:
        // Properties.
        UChildActorComponent* BeaconLocation{}; // 0x308
        USceneComponent* Scene{}; // 0x310
        FString BeaconText{}; // 0x318

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonLOCs_Marker.BP_DungeonLOCs_Marker_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
