#ifndef UE4SS_SDK_FL_SortProps_HPP
#define UE4SS_SDK_FL_SortProps_HPP

class UFL_SortProps_C : public UBlueprintFunctionLibrary
{

    void PropSort(class UStaticMeshComponent* StaticMesh, TEnumAsByte<EEnvironment::Type> environment, int32 PropIndex, FPropList Props, TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect, int32 EnvInt, FRandomStream Random Seed, class UObject* __WorldContext, int32& NewPropIndex, TEnumAsByte<EEnvironment::Type>& EnnvironmentOutput, int32& NewEnvInt, TMap<TSoftObjectPtr<class UStaticMesh>, bool>& NewMeshSelect);
}; // Size: 0x28

#endif
