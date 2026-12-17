#ifndef UE4SS_SDK_ComponentNativize_HPP
#define UE4SS_SDK_ComponentNativize_HPP

#include "ComponentNativize_enums.hpp"

class UMobilityOverrider : public UObject
{

    void ComponentOverrideMobility(class USceneComponent* SceneComponent, EMobilityOverride mobilityOverride, EMobilityOverride lightMobilityOverride, bool includeChildren);
    void ActorOverrideMobility(class AActor* Actor, EMobilityOverride mobilityOverride, EMobilityOverride lightMobilityOverride, bool includeChildren);
}; // Size: 0x28

class UNativeSplitterBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void RequiresOverrideVertexColorsFixup(class UStaticMeshComponent* StaticMeshComponent);
    void RemoveInstanceVertexColorsFromLOD(class UStaticMeshComponent* StaticMeshComponent, int32 LODToRemoveColorsFrom);
    void RemoveInstanceVertexColors(class UStaticMeshComponent* StaticMeshComponent);
    void FixupOverrideColorsIfNecessary(class UStaticMeshComponent* StaticMeshComponent, bool bRebuildingStaticMesh);
    void CopyProperties(class UActorComponent* SourceComponent, class UActorComponent* TargetComponent);
    void CopyInstanceVertexColorsIfCompatible(class UStaticMeshComponent* SourceComponent, class UStaticMeshComponent* TargetComponent);
    void CachePaintedDataIfNecessary(class UStaticMeshComponent* StaticMeshComponent);
}; // Size: 0x28

#endif
