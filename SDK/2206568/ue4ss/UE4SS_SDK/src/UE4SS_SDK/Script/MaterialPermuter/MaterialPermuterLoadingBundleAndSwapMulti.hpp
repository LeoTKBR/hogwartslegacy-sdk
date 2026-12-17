#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundleAndSwap.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundleAndSwapTarget.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundleAndSwapWeakTarget.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyUI.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialPermuterLoadingBundleAndSwapMulti;

    // Super Size: 0x320
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLoadingBundleAndSwapMulti : public WSDK::UMaterialPermuterLoadingBundleAndSwap
    {
    public:
        // Properties.
        TArray<FMaterialPermuterLoadingBundleAndSwapWeakTarget> TargetsToSwap{}; // 0x320

        // Functions.
        static UMaterialPermuterLoadingBundleAndSwapMulti* CreateAndSwapMultiTargets(AActor* Owner, FMaterialSwapKeyUI SwapInfo, TArray<FMaterialPermuterLoadingBundleAndSwapTarget> SwapTargets, EMaterialPermuterLoadingPriority LoadPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwapMulti:CreateAndSwapMultiTargets", 312)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundleAndSwapMulti")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialPermuterKeyProperty, SwapInfo.Permutation, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMaterialSwapPriority, SwapInfo.Priority, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, SwapInfo.Rules, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UMaterialSwapMeshState*>, SwapInfo.MeshStates, 0x8, 0x100)
            UE_COPY_PROPERTY_CUSTOM(SwapTargets, TArray<FMaterialPermuterLoadingBundleAndSwapTarget>, 0x118)
            UE_COPY_PROPERTY_CUSTOM(LoadPriority, EMaterialPermuterLoadingPriority, 0x128)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundleAndSwapMulti*, 0x130)
        }
        static UMaterialPermuterLoadingBundleAndSwapMulti* CreateAndSwapMultiTarget(AActor* Owner, FMaterialSwapKeyUI SwapInfo, FMaterialPermuterLoadingBundleAndSwapTarget SwapTarget, EMaterialPermuterLoadingPriority LoadPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwapMulti:CreateAndSwapMultiTarget", 408)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundleAndSwapMulti")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialPermuterKeyProperty, SwapInfo.Permutation, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMaterialSwapPriority, SwapInfo.Priority, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, SwapInfo.Rules, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UMaterialSwapMeshState*>, SwapInfo.MeshStates, 0x8, 0x100)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<AActor*>, SwapTarget.ActorsToSwap, 0x118, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapParameters, SwapTarget.InitialParameters, 0x118, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMaterialPermuterLoadingBundleAndSwapType, SwapTarget.SwapType, 0x118, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FHardSwapBatchComponentSettings, SwapTarget.HardSwapBatchSettings, 0x118, 0x64)
            UE_COPY_PROPERTY_CUSTOM(LoadPriority, EMaterialPermuterLoadingPriority, 0x188)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundleAndSwapMulti*, 0x190)
        }
    };


}
