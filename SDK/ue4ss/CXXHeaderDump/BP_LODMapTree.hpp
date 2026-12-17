#ifndef UE4SS_SDK_BP_LODMapTree_HPP
#define UE4SS_SDK_BP_LODMapTree_HPP

class ABP_LODMapTree_C : public AActor
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x0248 (size: 0x8)
    TArray<TSoftObjectPtr<class AActor>> SourceActor;                                 // 0x0250 (size: 0x10)
    FTransform SourceTransform;                                                       // 0x0260 (size: 0x30)
    TArray<FSTR_LODMapTreeData> SourceData;                                           // 0x0290 (size: 0x10)
    float MinComponentSize;                                                           // 0x02A0 (size: 0x4)

    void CollectAllStaticMeshComponents(class AActor* Actor);
    void FindAttachedSeasonSelector(TArray<USeasonSelectorComponent*>& SeasonSelectors, class UObject* MeshComponent, bool& HasSeasons, FSTR_SeasonSelectorData& SeasonSelector);
    void ObtainSourceData();
    void UserConstructionScript();
}; // Size: 0x2A4

#endif
