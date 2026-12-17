#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXComponentBase.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXFull.hpp>

namespace WSDK
{
    class USceneComponent;
    class UWorldFXComponent;
    class UWorldFXRule;

    // Super Size: 0x240
    // Size: 0x370 (unaligned: 0x370, alignment: 0x10)
    class RC_UE4SS_SDK_API UWorldFXComponent : public WSDK::UWorldFXComponentBase
    {
    public:
        // Properties.
        UWorldFXRule* Rule{}; // 0x238
        FWorldFXFull WorldFX{}; // 0x240
        bool bSpawnAttached{}; // 0x360
        uint8 padding_1[0xF]{}; // 0x361

        // Functions.
        void SetSpawnAttached(bool bNewSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXComponent:SetSpawnAttached", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSpawnAttached, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXComponent:ResetCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshCascadeParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXComponent:RefreshCascadeParameters", 0)
            UE_CALL_FUNCTION()
        }
        void GetSpawnAttached(bool& bIsSpawnAttached)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXComponent:GetSpawnAttached", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSpawnAttached, bool, 0x0)
        }
        static UWorldFXComponent* CreateWorldFX(USceneComponent* AttachTo, FWorldFXFull WorldFXSetup, FTransform RelativeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXComponent:CreateWorldFX", 360)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXComponent")
            UE_COPY_PROPERTY_CUSTOM(AttachTo, USceneComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FWorldFXAudioEvent, WorldFXSetup.SFX, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FWorldFXCascadeSystem, WorldFXSetup.CascadeFX, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FWorldFXNiagaraSystem, WorldFXSetup.NiagaraFX, 0x8, 0xC8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, RelativeTransform.Rotation, 0x130, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, RelativeTransform.Translation, 0x130, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, RelativeTransform.Scale3D, 0x130, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorldFXComponent*, 0x160)
        }
    };


}
