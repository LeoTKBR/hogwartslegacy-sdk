#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UActorComponent;
    class UStaticMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNativeSplitterBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool RequiresOverrideVertexColorsFixup(UStaticMeshComponent* StaticMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:RequiresOverrideVertexColorsFixup", 9)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool RemoveInstanceVertexColorsFromLOD(UStaticMeshComponent* StaticMeshComponent, int32 LODToRemoveColorsFrom)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:RemoveInstanceVertexColorsFromLOD", 13)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LODToRemoveColorsFrom, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool RemoveInstanceVertexColors(UStaticMeshComponent* StaticMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:RemoveInstanceVertexColors", 9)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool FixupOverrideColorsIfNecessary(UStaticMeshComponent* StaticMeshComponent, bool bRebuildingStaticMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:FixupOverrideColorsIfNecessary", 10)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRebuildingStaticMesh, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool CopyProperties(UActorComponent* SourceComponent, UActorComponent* TargetComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:CopyProperties", 17)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetComponent, UActorComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool CopyInstanceVertexColorsIfCompatible(UStaticMeshComponent* SourceComponent, UStaticMeshComponent* TargetComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:CopyInstanceVertexColorsIfCompatible", 17)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetComponent, UStaticMeshComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool CachePaintedDataIfNecessary(UStaticMeshComponent* StaticMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.NativeSplitterBlueprintLibrary:CachePaintedDataIfNecessary", 9)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__NativeSplitterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
