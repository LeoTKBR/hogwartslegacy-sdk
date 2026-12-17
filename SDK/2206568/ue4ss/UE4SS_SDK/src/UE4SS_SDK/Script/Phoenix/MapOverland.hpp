#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class APhoenixMapRegion;
    class UObject;
    class UOverlandMapScreen;
    class URegionData;
    class UStaticMeshComponent;
    class UTexture2D;
    class UTextureUtil;

    // Super Size: 0x940
    // Size: 0xCE0 (unaligned: 0xCE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMapOverland : public WSDK::UMapBase
    {
    public:
        // Properties.
        UTextureUtil* FogMaskBlitter{}; // 0x940
        uint8 padding_1[0x8]{}; // 0x948
        UStaticMeshComponent* Tiles[64]{}; // 0x950
        uint8 padding_2[0x10]{}; // 0xB50
        TArray<AActor*> RegionActors{}; // 0xB60
        AActor* MapBounds{}; // 0xB70
        UTextureUtil* RegionMaskBlitter{}; // 0xB78
        uint8 padding_3[0x8]{}; // 0xB80
        TArray<URegionData*> NewlyDiscoveredRegions{}; // 0xB88
        uint8 padding_4[0x28]{}; // 0xB98
        TArray<APhoenixMapRegion*> RegionSplineActors{}; // 0xBC0
        uint8 padding_5[0x10]{}; // 0xBD0
        bool bIsFastTravelListShowingRegions{}; // 0xBE0
        uint8 padding_6[0x3]{}; // 0xBE1
        float ZoomFactorTier1{}; // 0xBE4
        float ZoomFactorTier2{}; // 0xBE8
        float ZoomFactorTier3{}; // 0xBEC
        float ZoomFactorTier4{}; // 0xBF0
        float ZoomFactorTier5{}; // 0xBF4
        float RegionSplineHeight{}; // 0xBF8
        FLinearColor MapIconDiscoveredColor{}; // 0xBFC
        FLinearColor MapIconColor{}; // 0xC0C
        float DefaultIconScale{}; // 0xC1C
        float CursorScale{}; // 0xC20
        float CursorScaleFactor{}; // 0xC24
        FVector DecalSize{}; // 0xC28
        uint8 padding_7[0xC]{}; // 0xC34
        FVector4 MapCursorBounds{}; // 0xC40
        FVector4 MapCursorBoundsInitial{}; // 0xC50
        FVector4 MapCursorBoundsHogwarts{}; // 0xC60
        FVector4 MapCursorBoundsForest{}; // 0xC70
        FVector4 MapCursorBoundsSwamp{}; // 0xC80
        FVector4 MapCursorBoundsTundra{}; // 0xC90
        FVector4 MapScreenBounds{}; // 0xCA0
        FVector4 MapScreenBoundsInitial{}; // 0xCB0
        UTexture2D* FogMaskTexture{}; // 0xCC0
        UTexture2D* RegionMaskTexture{}; // 0xCC8
        UTexture2D* RegionHighlightMaskTexture{}; // 0xCD0
        uint8 padding_8[0x4]{}; // 0xCD8
        float AboveFogHeight{}; // 0xCDC

        // Functions.
        void RemoveWayMarkerBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapOverland:RemoveWayMarkerBP", 0)
            UE_CALL_FUNCTION()
        }
        UOverlandMapScreen* GetMapScreenWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapOverland:GetMapScreenWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UOverlandMapScreen*, 0x0)
        }
        void DoFastTravel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapOverland:DoFastTravel", 0)
            UE_CALL_FUNCTION()
        }
        void CursorCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapOverland:CursorCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
