#ifndef UE4SS_SDK_UI_BP_MapRegion_HPP
#define UE4SS_SDK_UI_BP_MapRegion_HPP

class AUI_BP_MapRegion_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    TEnumAsByte<ESplineMeshAxis::Type> regionForwardAxis;                             // 0x0258 (size: 0x1)
    class UMaterialInstanceDynamic* regionDynamicMaterial;                            // 0x0260 (size: 0x8)
    TArray<UStaticMeshComponent*> RegionMeshes;                                       // 0x0268 (size: 0x10)
    TArray<UMaterialInstance*> DynamicMaterialInstances;                              // 0x0278 (size: 0x10)

    void CreateSpline(class USplineComponent* SplineComponent);
    void Show(bool Visible);
    void ReceiveBeginPlay();
    void SetupSpline_Event_1(class USplineComponent* SplineComponent);
    void ExecuteUbergraph_UI_BP_MapRegion(int32 EntryPoint);
}; // Size: 0x288

#endif
