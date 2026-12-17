#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingBundleAndSwapType.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponentSettings.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundleAndSwap.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyUI.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialPermuterLoadingBundleAndSwapOwner;

    // Super Size: 0x320
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLoadingBundleAndSwapOwner : public WSDK::UMaterialPermuterLoadingBundleAndSwap
    {
    public:
        // Properties.
        FMaterialSwapParameters InitialSwapParameters{}; // 0x320
        EMaterialPermuterLoadingBundleAndSwapType SwapType{}; // 0x370
        uint8 padding_1[0x3]{}; // 0x371
        FHardSwapBatchComponentSettings HardSwapBatchSettings{}; // 0x374

        // Functions.
        static UMaterialPermuterLoadingBundleAndSwapOwner* CreateAndSwapOwner(AActor* Owner, FMaterialSwapKeyUI SwapInfo, FMaterialSwapParameters InitialParameters, EMaterialPermuterLoadingBundleAndSwapType MaterialSwapType, EMaterialPermuterLoadingPriority LoadPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwapOwner:CreateAndSwapOwner", 376)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundleAndSwapOwner")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialPermuterKeyProperty, SwapInfo.Permutation, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMaterialSwapPriority, SwapInfo.Priority, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, SwapInfo.Rules, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UMaterialSwapMeshState*>, SwapInfo.MeshStates, 0x8, 0x100)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, InitialParameters.TransformedPositions, 0x118, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, InitialParameters.TransformedVectors, 0x118, 0x40)
            UE_COPY_PROPERTY_CUSTOM(MaterialSwapType, EMaterialPermuterLoadingBundleAndSwapType, 0x168)
            UE_COPY_PROPERTY_CUSTOM(LoadPriority, EMaterialPermuterLoadingPriority, 0x169)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundleAndSwapOwner*, 0x170)
        }
    };


}
