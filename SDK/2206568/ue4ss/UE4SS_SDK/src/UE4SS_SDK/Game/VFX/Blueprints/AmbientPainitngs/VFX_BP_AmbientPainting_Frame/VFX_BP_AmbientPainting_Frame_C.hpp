#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AmbientPaintingActor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkComponent;

    // Super Size: 0x2D0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_AmbientPainting_Frame_C : public WSDK::AAmbientPaintingActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2D0
        UAkComponent* Ak_VFX_BP_AmbientPainting_Frame{}; // 0x2D8

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/AmbientPainitngs/VFX_BP_AmbientPainting_Frame.VFX_BP_AmbientPainting_Frame_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectPhysicalResponseImpact(float ImpactIntensity, FName SpellName, FName ResponseConfigName, FVector& ImpactLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/AmbientPainitngs/VFX_BP_AmbientPainting_Frame.VFX_BP_AmbientPainting_Frame_C:ObjectPhysicalResponseImpact", 32)
            UE_COPY_PROPERTY_CUSTOM(ImpactIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ResponseConfigName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_VFX_BP_AmbientPainting_Frame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/AmbientPainitngs/VFX_BP_AmbientPainting_Frame.VFX_BP_AmbientPainting_Frame_C:ExecuteUbergraph_VFX_BP_AmbientPainting_Frame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
