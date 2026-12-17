#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_Base/BP_TransfigurationMovementStyle_Base_C.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTimelineComponent;

    // Super Size: 0x5F0
    // Size: 0x610 (unaligned: 0x60C, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_TransfigurationMovementStyle_SpawnIn_C : public WSDK::ABP_TransfigurationMovementStyle_Base_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5E8
        float PlaceTimeline_Scale_16644A4A4AD78EA0DD9B12BF839430F7{}; // 0x5F0
        float PlaceTimeline_DistanceFromSurface_16644A4A4AD78EA0DD9B12BF839430F7{}; // 0x5F4
        TEnumAsByte<ETimelineDirection::Type> PlaceTimeline__Direction_16644A4A4AD78EA0DD9B12BF839430F7{}; // 0x5F8
        uint8 padding_1[0x7]{}; // 0x5F9
        UTimelineComponent* PlaceTimeline{}; // 0x600
        float LevitationDistance{}; // 0x608

        // Functions.
        void PlaceTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_SpawnIn.BP_TransfigurationMovementStyle_SpawnIn_C:PlaceTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_SpawnIn.BP_TransfigurationMovementStyle_SpawnIn_C:PlaceTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Place()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_SpawnIn.BP_TransfigurationMovementStyle_SpawnIn_C:Place", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TransfigurationMovementStyle_SpawnIn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/MovementStyles/BP_TransfigurationMovementStyle_SpawnIn.BP_TransfigurationMovementStyle_SpawnIn_C:ExecuteUbergraph_BP_TransfigurationMovementStyle_SpawnIn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
