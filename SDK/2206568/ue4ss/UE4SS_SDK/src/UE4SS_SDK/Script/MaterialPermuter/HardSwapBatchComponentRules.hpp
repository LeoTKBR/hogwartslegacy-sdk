#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponentSettings.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UHardSwapBatchComponentRules;

    // Super Size: 0x218
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UHardSwapBatchComponentRules : public WSDK::UHardSwapBatchComponent
    {
    public:
        // Properties.
        FMaterialPermuterHardSwapRules HardSwapRules{}; // 0x218

        // Functions.
        static void CreateHardSwapBatchComponentWithRules(AActor* Owner, FMaterialPermuterHardSwapRules HardSwapSetup, TArray<AActor*> Actors, FHardSwapBatchComponentSettings BatchSettings, UHardSwapBatchComponentRules*& HardSwapBatchComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponentRules:CreateHardSwapBatchComponentWithRules", 360)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__HardSwapBatchComponentRules")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, HardSwapSetup.Rules, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x140)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BatchSettings.MIDCreatesAllowedPerFrame, 0x150, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BatchSettings.MaterialsToSwapPerFrame, 0x150, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, BatchSettings.bDetachAndDestoryWhenDone, 0x150, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapBatchComponent, UHardSwapBatchComponentRules*, 0x160)
        }
    };


}
