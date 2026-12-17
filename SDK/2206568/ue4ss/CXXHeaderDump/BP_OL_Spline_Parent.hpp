#ifndef UE4SS_SDK_BP_OL_Spline_Parent_HPP
#define UE4SS_SDK_BP_OL_Spline_Parent_HPP

class ABP_OL_Spline_Parent_C : public AActor
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x0248 (size: 0x8)
    bool ReOrderMesh;                                                                 // 0x0250 (size: 0x1)
    TMap<USplineMeshComponent*, int32> Mesh_Loc;                                      // 0x0258 (size: 0x50)
    TArray<int32> Set to A;                                                           // 0x02A8 (size: 0x10)
    TArray<int32> Set to B;                                                           // 0x02B8 (size: 0x10)
    TArray<int32> Set to C;                                                           // 0x02C8 (size: 0x10)
    TArray<int32> Set to D;                                                           // 0x02D8 (size: 0x10)
    bool Tag Visibility;                                                              // 0x02E8 (size: 0x1)
    int32 Last Index;                                                                 // 0x02EC (size: 0x4)
    FString String;                                                                   // 0x02F0 (size: 0x10)
    FString String_2;                                                                 // 0x0300 (size: 0x10)
    FString String_3;                                                                 // 0x0310 (size: 0x10)
    TArray<int32> Index Of Duplicate;                                                 // 0x0320 (size: 0x10)
    TSoftObjectPtr<class UStaticMesh> ErrorMesh;                                      // 0x0330 (size: 0x28)
    bool You Did Something Wrong;                                                     // 0x0358 (size: 0x1)
    TMap<int32, int32> ReOrder Map;                                                   // 0x0360 (size: 0x50)
    TArray<int32> NewVar_0;                                                           // 0x03B0 (size: 0x10)

    void ReOrder_II(class UStaticMesh* A, class UStaticMesh* b, class UStaticMesh* C, class UStaticMesh* D);
    void SelfCompare(TArray<int32>& ArrayInput, bool& containsDuplicate, int32& indexOfDuplicate);
    void Array Compare();
    void Fix Array Limit();
    void Check Array Limit();
    void Show Location Tags(class USplineComponent* Spline, int32 Last Index, float Section Length);
    void Relocate Spline(class USplineComponent* Spline);
    void Re Order Meshes(TMap<USplineMeshComponent*, int32> Mesh_Loc Map, class UStaticMesh* Mesh A, class UStaticMesh* Mesh B, class UStaticMesh* Mesh C, class UStaticMesh* Mesh D);
}; // Size: 0x3C0

#endif
