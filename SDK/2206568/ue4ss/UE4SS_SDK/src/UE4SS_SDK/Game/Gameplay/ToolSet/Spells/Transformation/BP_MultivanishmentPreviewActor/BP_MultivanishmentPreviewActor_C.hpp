#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationPreviewActor.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USceneComponent;
    class UTimelineComponent;

    // Super Size: 0x430
    // Size: 0x450 (unaligned: 0x450, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_MultivanishmentPreviewActor_C : public WSDK::ATransfigurationPreviewActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x430
        USceneComponent* CentredMeshRoot{}; // 0x438
        float ScaleDownTimeline_Scale_B912410A49773DD88DD5FA97F560C186{}; // 0x440
        TEnumAsByte<ETimelineDirection::Type> ScaleDownTimeline__Direction_B912410A49773DD88DD5FA97F560C186{}; // 0x444
        uint8 padding_1[0x3]{}; // 0x445
        UTimelineComponent* ScaleDownTimeline{}; // 0x448

        // Functions.
        void ScaleDownTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_MultivanishmentPreviewActor.BP_MultivanishmentPreviewActor_C:ScaleDownTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ScaleDownTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_MultivanishmentPreviewActor.BP_MultivanishmentPreviewActor_C:ScaleDownTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void OnVanishStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_MultivanishmentPreviewActor.BP_MultivanishmentPreviewActor_C:OnVanishStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreviewMeshLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_MultivanishmentPreviewActor.BP_MultivanishmentPreviewActor_C:OnPreviewMeshLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MultivanishmentPreviewActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_MultivanishmentPreviewActor.BP_MultivanishmentPreviewActor_C:ExecuteUbergraph_BP_MultivanishmentPreviewActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
