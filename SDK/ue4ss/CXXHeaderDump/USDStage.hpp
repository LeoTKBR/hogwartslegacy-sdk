#ifndef UE4SS_SDK_USDStage_HPP
#define UE4SS_SDK_USDStage_HPP

class AUsdStageActor : public AActor
{
    FFilePath RootLayer;                                                              // 0x0248 (size: 0x10)
    EUsdInitialLoadSet InitialLoadSet;                                                // 0x0258 (size: 0x1)
    int32 PurposesToLoad;                                                             // 0x025C (size: 0x4)
    FName RenderContext;                                                              // 0x0260 (size: 0x8)
    class USceneComponent* SceneComponent;                                            // 0x0268 (size: 0x8)
    float Time;                                                                       // 0x0270 (size: 0x4)
    float StartTimeCode;                                                              // 0x0274 (size: 0x4)
    float EndTimeCode;                                                                // 0x0278 (size: 0x4)
    float TimeCodesPerSecond;                                                         // 0x027C (size: 0x4)
    class ULevelSequence* LevelSequence;                                              // 0x0280 (size: 0x8)
    class UUsdPrimTwin* RootUsdTwin;                                                  // 0x02E8 (size: 0x8)
    TSet<FString> PrimsToAnimate;                                                     // 0x02F0 (size: 0x50)
    TMap<UObject*, FString> ObjectsToWatch;                                           // 0x0340 (size: 0x50)
    class UUsdAssetCache* AssetCache;                                                 // 0x0390 (size: 0x8)
    class UUsdTransactor* Transactor;                                                 // 0x0398 (size: 0x8)

    void SetTime(float InTime);
    void SetRootLayer(FString RootFilePath);
    void SetRenderContext(const FName& NewRenderContext);
    void SetPurposesToLoad(int32 NewPurposesToLoad);
    void SetInitialLoadSet(EUsdInitialLoadSet NewLoadSet);
    void GetTime();
    void GetSourcePrimPath(class UObject* Object);
    void GetGeneratedComponent(FString PrimPath);
    void GetGeneratedAssets(FString PrimPath);
}; // Size: 0x490

class UUsdPrimTwin : public UObject
{
    FString PrimPath;                                                                 // 0x0040 (size: 0x10)
    TSoftObjectPtr<class AActor> SpawnedActor;                                        // 0x0050 (size: 0x28)
    TWeakObjectPtr<class USceneComponent> SceneComponent;                             // 0x0078 (size: 0x8)
    TMap<FString, UUsdPrimTwin*> Children;                                            // 0x0080 (size: 0x50)
    TWeakObjectPtr<class UUsdPrimTwin> Parent;                                        // 0x00D0 (size: 0x8)

}; // Size: 0xD8

class UUsdTransactor : public UObject
{
}; // Size: 0x38

#endif
