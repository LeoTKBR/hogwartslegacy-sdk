#ifndef UE4SS_SDK_UI_BP_MinimapOverland_HPP
#define UE4SS_SDK_UI_BP_MinimapOverland_HPP

class UUI_BP_MinimapOverland_C : public UMinimapOverland
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x04D8 (size: 0x8)
    TArray<UTexture2D*> ImageTextureArray;                                            // 0x04E0 (size: 0x10)
    TArray<int32> TileIndices;                                                        // 0x04F0 (size: 0x10)
    TArray<FString> ImageNames;                                                       // 0x0500 (size: 0x10)
    class UTexture2D* BlackTexture_0;                                                 // 0x0510 (size: 0x8)
    TArray<FString> ImageNamesTest;                                                   // 0x0518 (size: 0x10)

    void ValidateMapIndex(int32 MapIndex, bool& IsValid);
    void MapTileLoaded_LowerRight(class UTexture2D* Texture, class UObject* Image);
    void MapTileLoaded_LowerLeft(class UTexture2D* Texture, class UObject* Image);
    void MapTileLoaded_UpperRight(class UTexture2D* Texture, class UObject* Image);
    void MapTileLoaded_UpperLeft(class UTexture2D* TileTexture, class UObject* TileImage);
    void UpdateTileIndicesFromImageNames(int32 UpperLeftIndex);
    void DebugPrintPlayerTile();
    void UpdateTileTextures();
    void UpdateCurrentMapPosition();
    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapOverland(int32 EntryPoint);
}; // Size: 0x528

#endif
