#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponentSettings.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapSimple.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UHardSwapBatchComponentSimple;

    // Super Size: 0x218
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UHardSwapBatchComponentSimple : public WSDK::UHardSwapBatchComponent
    {
    public:
        // Properties.
        FMaterialPermuterHardSwapSimple HardSwapSimple{}; // 0x218

        // Functions.
        static void CreateHardSwapBatchComponent(AActor* Owner, FMaterialPermuterHardSwapSimple HardSwapSetup, TArray<AActor*> Actors, FHardSwapBatchComponentSettings BatchSettings, UHardSwapBatchComponentSimple*& HardSwapBatchComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponentSimple:CreateHardSwapBatchComponent", 144)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__HardSwapBatchComponentSimple")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, HardSwapSetup.bIncludeChildren, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BatchSettings.MIDCreatesAllowedPerFrame, 0x78, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BatchSettings.MaterialsToSwapPerFrame, 0x78, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, BatchSettings.bDetachAndDestoryWhenDone, 0x78, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapBatchComponent, UHardSwapBatchComponentSimple*, 0x88)
        }
    };


}
