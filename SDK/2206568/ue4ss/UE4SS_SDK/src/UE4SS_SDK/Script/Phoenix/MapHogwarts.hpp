#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapZoomTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/HogwartsRegion.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMapHogwartsCamera;
    class AMapLocationActor;
    class APhoenixPathActor;
    class ATargetPoint;
    class UHogwartsMapScreen;
    class UMapPath;
    class UMaterialInstanceDynamic;
    class UObject;
    class UTexture2D;
    class UWorld;

    // Super Size: 0x940
    // Size: 0xC80 (unaligned: 0xC80, alignment: 0x10)
    class RC_UE4SS_SDK_API UMapHogwarts : public WSDK::UMapBase
    {
    public:
        // Properties.
        bool bDebugPathHelper{}; // 0x940
        uint8 padding_1[0x7]{}; // 0x941
        TArray<APhoenixPathActor*> MapPathActors{}; // 0x948
        FLinearColor Road50Color{}; // 0x958
        FLinearColor Road100Color{}; // 0x968
        FLinearColor Road200Color{}; // 0x978
        FLinearColor RoadUnknownColor{}; // 0x988
        float RegionHoverOverAlpha{}; // 0x998
        uint8 padding_2[0x4]{}; // 0x99C
        TArray<TWeakObjectPtr<AActor>> RegisteredMarkupActors{}; // 0x9A0
        UMaterialInstanceDynamic* PathDynamicMaterial{}; // 0x9B0
        AMapHogwartsCamera* StartCamera{}; // 0x9B8
        AMapHogwartsCamera* CurrentCamera{}; // 0x9C0
        uint8 padding_3[0x78]{}; // 0x9C8
        TArray<AMapLocationActor*> OtherObjectsToDarken{}; // 0xA40
        TArray<ATargetPoint*> TargetPointActors{}; // 0xA50
        uint8 padding_4[0xD0]{}; // 0xA60
        TArray<UMapPath*> OverlandMapPaths{}; // 0xB30
        uint8 padding_5[0x38]{}; // 0xB40
        TArray<FHogwartsRegion> Regions{}; // 0xB78
        uint8 padding_6[0x8]{}; // 0xB88
        TArray<FName> MissionsForThisRegion{}; // 0xB90
        uint8 padding_7[0x10]{}; // 0xBA0
        TMap<FString, FVector> FastTravelLocations{}; // 0xBB0
        TMap<FString, FString> SubLevelNameToMapName{}; // 0xC00
        bool ShowDebugMapPath{}; // 0xC50
        bool ShowPathDebug{}; // 0xC51
        bool ShowZoneBanner{}; // 0xC52
        uint8 padding_8[0x5]{}; // 0xC53
        TArray<AMapLocationActor*> LocationActors{}; // 0xC58
        float MapIconTier3ScaleFactor{}; // 0xC68
        float MapIconTier4ScaleFactor{}; // 0xC6C
        float DefaultIconScale{}; // 0xC70
        uint8 padding_9[0xC]{}; // 0xC74

        // Functions.
        void WayPointCallbackHogwarts(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:WayPointCallbackHogwarts", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        static void UnregisterMarkupActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:UnregisterMarkupActor", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapHogwarts")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void TestEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:TestEvent", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPortraitTravel(TMap<FString, FVector>& Locations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:ShowPortraitTravel", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, UE_WITH_OUTER(TMap, FString, FVector), 0x0)
        }
        void SetZoomType(TEnumAsByte<EMapZoomTypes::Type> ZoomType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:SetZoomType", 1)
            UE_COPY_PROPERTY_CUSTOM(ZoomType, TEnumAsByte<EMapZoomTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseNewIcons(bool pUseNewIcons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:SetUseNewIcons", 1)
            UE_COPY_PROPERTY_CUSTOM(pUseNewIcons, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RegisterMarkupActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:RegisterMarkupActor", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapHogwarts")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OverlandMapZoom(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OverlandMapZoom", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStartPathing(UObject* i_caller, uint32 BeaconHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OnStartPathing", 12)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconHandle, uint32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnMapItemSelected_Event(FString& ItemString, int32 ItemIndex, bool WasCanceled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OnMapItemSelected_Event", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WasCanceled, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnMapItemSelected(FString& ItemString, int32 ItemIndex, bool WasCanceled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OnMapItemSelected", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WasCanceled, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemString, FString, 0x0)
        }
        void OnCameraBlendComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:OnCameraBlendComplete", 0)
            UE_CALL_FUNCTION()
        }
        bool IsBannerActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:IsBannerActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InHogwartsLocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:InHogwartsLocation", 13)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool InHogwarts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:InHogwarts", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleMapLocationChanged(UObject* Caller, FString& CurrentMapLocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:HandleMapLocationChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentMapLocationName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void GiveMeHelp_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GiveMeHelp_Event", 0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EMapZoomTypes::Type> GetZoomType(float Zoom)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetZoomType", 5)
            UE_COPY_PROPERTY_CUSTOM(Zoom, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, 0x4)
        }
        bool GetUseNewIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetUseNewIcons", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<FName> GetMissionsForThisRegion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetMissionsForThisRegion", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        FVector GetMapTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetMapTransform", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UHogwartsMapScreen* GetMapScreenWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetMapScreenWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHogwartsMapScreen*, 0x0)
        }
        FString GetMapLocationName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetMapLocationName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetAllActorsWithTag(UWorld* World, FName Tag, TArray<AActor*>& Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetAllActorsWithTag", 32)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
        }
        void GetAllActorsOfClass(UWorld* World, TSubclassOf<AActor> ActorClass, TArray<AActor*>& Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:GetAllActorsOfClass", 32)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
        }
        void CheckLoadedProperly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:CheckLoadedProperly", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeTier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:ChangeTier", 0)
            UE_CALL_FUNCTION()
        }
        float CalulatePathDistance(TArray<FVector> InPathPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:CalulatePathDistance", 20)
            UE_COPY_PROPERTY_CUSTOM(InPathPoints, TArray<FVector>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        void ActivateFastTravelByIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:ActivateFastTravelByIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateFastTravel(FString& LocationID, FVector FastTravelDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:ActivateFastTravel", 28)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_COPY_VECTOR(FastTravelDestination, 0x10)
            UE_CALL_FUNCTION()
        }
        void ActivateBanner(bool ACTIVE)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwarts:ActivateBanner", 1)
            UE_COPY_PROPERTY_CUSTOM(ACTIVE, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
