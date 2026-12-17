#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMeshComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuter : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MaterialPermuterSetBaseMaterial(UMeshComponent* Mesh, int32 Index, UMaterialInterface* Material, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterSetBaseMaterial", 25)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x18)
        }
        static void MaterialPermuterPrepareSetBaseMaterials(UMeshComponent* Mesh, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterPrepareSetBaseMaterials", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x8)
        }
        static void MaterialPermuterIsMeshSwapped(UMeshComponent* Mesh, bool& bIsSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterIsMeshSwapped", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSwapped, bool, 0x8)
        }
        static void MaterialPermuterGetMeshSwapOwner(UMeshComponent* Mesh, UObject*& SwapOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterGetMeshSwapOwner", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SwapOwner, UObject*, 0x8)
        }
        static void MaterialPermuterClearMeshSwap(UMeshComponent* Mesh, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterClearMeshSwap", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
        }
        static void MaterialPermuterClearAllSwaps(AActor* Actor, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuter:MaterialPermuterClearAllSwaps", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuter")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
        }
    };


}
