#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_AOE_MultiFX.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class USceneComponent;

    // Super Size: 0x660
    // Size: 0x680 (unaligned: 0x680, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AOE_FieryExplosion_M_C : public WSDK::AMunitionType_AOE_MultiFX
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x660
        USceneComponent* DefaultSceneRoot{}; // 0x668
        TArray<UInteractionArchitectAsset*> MunitionDataAssets{}; // 0x670

        // Functions.
        void OnHit(FMunitionImpactData& MunitionImpact, FHitResult& HitResult, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_AOE_FieryExplosion_M.BP_AOE_FieryExplosion_M_C:OnHit", 379)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x178)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x179)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x17A)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpact, FMunitionImpactData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0xF0)
        }
        void ExecuteUbergraph_BP_AOE_FieryExplosion_M(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_AOE_FieryExplosion_M.BP_AOE_FieryExplosion_M_C:ExecuteUbergraph_BP_AOE_FieryExplosion_M", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
