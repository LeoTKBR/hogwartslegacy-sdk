#ifndef UE4SS_SDK_BP_Marker_Base_HPP
#define UE4SS_SDK_BP_Marker_Base_HPP

class ABP_Marker_Base_C : public AMarker
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    FString DB Name;                                                                  // 0x0260 (size: 0x10)
    FString BaseName;                                                                 // 0x0270 (size: 0x10)
    int32 UniqueIdentity;                                                             // 0x0280 (size: 0x4)
    FString UniqueIdentityName;                                                       // 0x0288 (size: 0x10)
    FString MarkerRootName;                                                           // 0x0298 (size: 0x10)
    FString OverrideMarkerName;                                                       // 0x02A8 (size: 0x10)
    FString Arithmancy #;                                                             // 0x02B8 (size: 0x10)
    bool Tile Name Off;                                                               // 0x02C8 (size: 0x1)
    FString Level Name;                                                               // 0x02D0 (size: 0x10)
    bool Text Display;                                                                // 0x02E0 (size: 0x1)
    FString TEMP Level Name;                                                          // 0x02E8 (size: 0x10)
    FRotator Text Rotation;                                                           // 0x02F8 (size: 0xC)

    void AddTextMarker(FString Text, float Height, float size, FColor Color);
    void CreateBar(float Height, FColor Color);
    void CheckForTechLevel(bool& InTechLevel, bool& In Mission, bool& In Other, bool& Hogsmeade, bool& Feature, bool& VFX);
    void InitMarker(float Height, float size, FColor Color, FString MarkerRootName, int32 SkipLeft, int32 SkipRight, FString OverrideMarker Name, FString Arithmancy #, bool Bar Off, bool Tile Name Off, bool Text Off, bool Rotate Text 180, bool& Valid);
    void SetUniqueIdentity();
    void SetBaseName(int32 SkipLeft, int32 SkipRight);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Marker_Base(int32 EntryPoint);
}; // Size: 0x304

#endif
