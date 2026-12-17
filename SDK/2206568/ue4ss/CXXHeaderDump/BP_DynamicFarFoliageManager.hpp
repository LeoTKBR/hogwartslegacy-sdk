#ifndef UE4SS_SDK_BP_DynamicFarFoliageManager_HPP
#define UE4SS_SDK_BP_DynamicFarFoliageManager_HPP

class ABP_DynamicFarFoliageManager_C : public ADynamicFarFoliageManager
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x03A8 (size: 0x8)
    int32 BaseIndex;                                                                  // 0x03B0 (size: 0x4)
    TArray<int32> AdditionalIndexes;                                                  // 0x03B8 (size: 0x10)
    TSoftObjectPtr<class AActor> SetupHelper;                                         // 0x03C8 (size: 0x28)

    void FindMatchingComp(class UStaticMesh* StaticMesh, TArray<UFoliageInstancedStaticMeshComponent*>& HostComponents, bool& Success, class UFoliageInstancedStaticMeshComponent*& Component);
    void PopulateCoastComponents();
    void ProbeFoliageActor();
    void FindNextEmptyMatchingIndex(class UObject* Helper, int32 TypeIndex, int32& AvilableIndex);
    void GetHostFoliageActorAndCompsOrganized();
    void LogHostCompMesh();
    void UpdateTotal();
    void MergeFliageData();
}; // Size: 0x3F0

#endif
