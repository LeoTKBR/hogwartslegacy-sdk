#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapSimple.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapSharedMIDCache.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInstanceDynamic;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterHardSwap : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SwapFromdHardSwapCacheWithRules(AActor* Actor, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SwapFromdHardSwapCacheWithRules", 404)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x8, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x140)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x190)
        }
        static void SwapFromdHardSwapCache(AActor* Actor, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SwapFromdHardSwapCache", 188)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x8, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0xB8)
        }
        static void SwapActorsFromdHardSwapCacheWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SwapActorsFromdHardSwapCacheWithRules", 412)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x10, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x148)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x198)
        }
        static void SwapActorsFromdHardSwapCache(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SwapActorsFromdHardSwapCache", 196)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x10, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x70)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0xC0)
        }
        static void SetMIDArrayVectorParameter(TArray<UMaterialInstanceDynamic*> MaterialInstanceDynamics, FName Parameter, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SetMIDArrayVectorParameter", 40)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x18, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMIDArrayScalarParameter(TArray<UMaterialInstanceDynamic*> MaterialInstanceDynamics, FName Parameter, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:SetMIDArrayScalarParameter", 28)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HardSwapCacheToMaterials(FMaterialSwapSharedMIDCache& HardSwapCache, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapCacheToMaterials", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x50)
        }
        static void HardSwapActorWithRulesNoMIDs(AActor* Actor, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActorWithRulesNoMIDs", 325)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x144)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x140)
        }
        static void HardSwapActorWithRules(AActor* Actor, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActorWithRules", 345)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x158)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x140)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x148)
        }
        static void HardSwapActorsWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActorsWithRules", 353)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x10, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x160)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x148)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x150)
        }
        static void HardSwapActors(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActors", 137)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x10, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x70)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x78)
        }
        static void HardSwapActorNoMIDs(AActor* Actor, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActorNoMIDs", 109)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x6C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x68)
        }
        static void HardSwapActor(AActor* Actor, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:HardSwapActor", 129)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialsSwapped, int32, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialInstanceDynamics, TArray<UMaterialInstanceDynamic*>, 0x70)
        }
        static void BuildHardSwapCacheWithRules(AActor* Actor, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:BuildHardSwapCacheWithRules", 401)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x190)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x140)
        }
        static void BuildHardSwapCacheForActorsWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:BuildHardSwapCacheForActorsWithRules", 409)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapRules, Swap.Rules, 0x10, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0x198)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x148)
        }
        static void BuildHardSwapCacheForActors(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:BuildHardSwapCacheForActors", 193)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x10, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0xC0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x70)
        }
        static void BuildHardSwapCache(AActor* Actor, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterHardSwap:BuildHardSwapCache", 185)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterHardSwap")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Swap.bIncludeChildren, 0x8, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bForceLoadMaterials, bool, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HardSwapCache, FMaterialSwapSharedMIDCache, 0x68)
        }
    };


}
