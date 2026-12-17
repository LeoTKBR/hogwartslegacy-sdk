#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapOverland.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTexture2D;

    // Super Size: 0x4D0
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MinimapOverland_C : public WSDK::UMinimapOverland
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4D0
        UImage* MinimapBackground{}; // 0x4D8
        TArray<UTexture2D*> ImageTextureArray{}; // 0x4E0
        TArray<int32> TileIndices{}; // 0x4F0
        TArray<FString> ImageNames{}; // 0x500
        UTexture2D* BlackTexture_0{}; // 0x510
        TArray<FString> ImageNamesTest{}; // 0x518

        // Functions.
        void ValidateMapIndex(int32 MapIndex, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:ValidateMapIndex", 5)
            UE_COPY_PROPERTY_CUSTOM(MapIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x4)
        }
        void MapTileLoaded_LowerRight(UTexture2D* Texture, UObject* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:MapTileLoaded_LowerRight", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapTileLoaded_LowerLeft(UTexture2D* Texture, UObject* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:MapTileLoaded_LowerLeft", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapTileLoaded_UpperRight(UTexture2D* Texture, UObject* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:MapTileLoaded_UpperRight", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapTileLoaded_UpperLeft(UTexture2D* TileTexture, UObject* TileImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:MapTileLoaded_UpperLeft", 16)
            UE_COPY_PROPERTY_CUSTOM(TileTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileImage, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateTileIndicesFromImageNames(int32 UpperLeftIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:UpdateTileIndicesFromImageNames", 4)
            UE_COPY_PROPERTY_CUSTOM(UpperLeftIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugPrintPlayerTile()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:DebugPrintPlayerTile", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTileTextures()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:UpdateTileTextures", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCurrentMapPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:UpdateCurrentMapPosition", 0)
            UE_CALL_FUNCTION()
        }
        void SetMapOpacity(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:SetMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMap(bool Visibile)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MinimapOverland(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapOverland.UI_BP_MinimapOverland_C:ExecuteUbergraph_UI_BP_MinimapOverland", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
