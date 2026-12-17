#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationPreviewActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x430
    // Size: 0x440 (unaligned: 0x438, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_SpawnInTransfigurationPreviewActor_C : public WSDK::ATransfigurationPreviewActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x430

        // Functions.
        void BlueprintInitialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_SpawnInTransfigurationPreviewActor.BP_SpawnInTransfigurationPreviewActor_C:BlueprintInitialize", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectConfirmed(TArray<AActor*>& InNewActors)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_SpawnInTransfigurationPreviewActor.BP_SpawnInTransfigurationPreviewActor_C:ObjectConfirmed", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewActors, TArray<AActor*>, 0x0)
        }
        void ExecuteUbergraph_BP_SpawnInTransfigurationPreviewActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_SpawnInTransfigurationPreviewActor.BP_SpawnInTransfigurationPreviewActor_C:ExecuteUbergraph_BP_SpawnInTransfigurationPreviewActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
