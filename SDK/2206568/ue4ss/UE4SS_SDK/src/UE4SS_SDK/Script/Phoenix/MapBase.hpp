#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapFadeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapLocTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapZoomTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapIconEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapLevelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMapPawn;
    class APlayerController;
    class UBeaconInfo;
    class UDebugTextPanel;
    class UMapCameraParameters;
    class UMapFX;
    class UMapIcon;
    class UMapIconMeshRenderWidget;
    class UMapMovementComponent;
    class UMapScreenBase;
    class UMaterialInstanceDynamic;
    class UObject;
    class UPopupScreen;
    class UTexture2D;
    class UWorldSupportWorld;

    // Super Size: 0x28
    // Size: 0x940 (unaligned: 0x940, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UMapBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        float HogwartsDotIconScale{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        TMap<FString, UMapIconMeshRenderWidget*> IconInstanceRenderWidgets{}; // 0x48
        uint8 padding_3[0x410]{}; // 0x98
        UMapFX* ClosestFastTravelFX{}; // 0x4A8
        UMapIcon* ClosestFastTravelIcon{}; // 0x4B0
        TArray<FMapIconEntry> RegionDotIconList{}; // 0x4B8
        UClass* MapIconWidgetClass{}; // 0x4C8
        UMapScreenBase* BaseMapWidget{}; // 0x4D0
        UClass* MapBPWidgetClass{}; // 0x4D8
        UClass* MapIconBPClass{}; // 0x4E0
        UClass* MapSpriteIconBPClass{}; // 0x4E8
        UWorldSupportWorld* MapWorld{}; // 0x4F0
        TArray<FMapLevelData> LevelsToLoad{}; // 0x4F8
        uint8 padding_4[0x128]{}; // 0x508
        UMapIcon* PlayerMarkerIcon{}; // 0x630
        uint8 padding_5[0x8]{}; // 0x638
        UMaterialInstanceDynamic* PlayerMarkerMaterial{}; // 0x640
        uint8 padding_6[0x30]{}; // 0x648
        UDebugTextPanel* DebugTextPanel{}; // 0x678
        float WayMarkerScale{}; // 0x680
        uint8 padding_7[0x14]{}; // 0x684
        UMapIcon* hoverIcon{}; // 0x698
        UMapIcon* LastHoverIcon{}; // 0x6A0
        UMapIcon* LastHoverIconUnhover{}; // 0x6A8
        uint8 padding_8[0x8]{}; // 0x6B0
        UMapMovementComponent* MovementComponent{}; // 0x6B8
        AMapPawn* MapPawn{}; // 0x6C0
        uint8 padding_9[0x208]{}; // 0x6C8
        TArray<UMapIcon*> StackIcons{}; // 0x8D0
        uint8 padding_10[0x34]{}; // 0x8E0
        float ZoomFadeStart{}; // 0x914
        float ZoomFadeEnd{}; // 0x918
        float MinimumAlpha{}; // 0x91C
        int32 MaxFrameCountToCover{}; // 0x920
        float MapAnalogControllerMin{}; // 0x924
        float CursorSnapDistance{}; // 0x928
        uint8 padding_11[0x4]{}; // 0x92C
        UMapCameraParameters* CameraParameters{}; // 0x930
        UMapCameraParameters* DebugCameraParameters{}; // 0x938

        // Functions.
        bool TutorialDisablesMapBehavior_Blueprint(TEnumAsByte<EMapLocTypes::Type> MapBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:TutorialDisablesMapBehavior_Blueprint", 2)
            UE_COPY_PROPERTY_CUSTOM(MapBehavior, TEnumAsByte<EMapLocTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void TrackHoveredMission()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:TrackHoveredMission", 0)
            UE_CALL_FUNCTION()
        }
        void SetTurnOffFogCheck(bool pTurnOffFogCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetTurnOffFogCheck", 1)
            UE_COPY_PROPERTY_CUSTOM(pTurnOffFogCheck, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLastHoveredIcon(UMapIcon* lastIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetLastHoveredIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(lastIcon, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetKnowledgeCardActive(bool pKnowledgeCardActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetKnowledgeCardActive", 1)
            UE_COPY_PROPERTY_CUSTOM(pKnowledgeCardActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHoveredIcon(UMapIcon* hoverIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetHoveredIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(hoverIcon, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverDisplayed(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetCoverDisplayed", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverAlpha(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:SetCoverAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReturnCursorToPlayerLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:ReturnCursorToPlayerLocation", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceWayMarkerClick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:PlaceWayMarkerClick", 0)
            UE_CALL_FUNCTION()
        }
        void PlaceWayMarkerBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:PlaceWayMarkerBP", 0)
            UE_CALL_FUNCTION()
        }
        void OnWaitPopupDismissed(UPopupScreen* Popup, int32 ConfirmationResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:OnWaitPopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConfirmationResult, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMenuClosedStartFastTravel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:OnMenuClosedStartFastTravel", 0)
            UE_CALL_FUNCTION()
        }
        float IsWaitAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IsWaitAvailable", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool IsMissionByBeacon(UBeaconInfo* BeaconInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IsMissionByBeacon", 9)
            UE_COPY_PROPERTY_CUSTOM(BeaconInfo, UBeaconInfo*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsMissionBeaconNoArea(EBeaconType BeaconType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IsMissionBeaconNoArea", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapBase")
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsMissionBeacon(EBeaconType BeaconType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IsMissionBeacon", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapBase")
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void InputReadyCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:InputReadyCallback", 0)
            UE_CALL_FUNCTION()
        }
        void IconOutlineTextureCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IconOutlineTextureCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void IconInstanceTextureCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:IconInstanceTextureCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void GoToPreviousMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GoToPreviousMap", 0)
            UE_CALL_FUNCTION()
        }
        void GoToNextMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GoToNextMap", 0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EMapZoomTypes::Type> GetZoomTypeBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetZoomTypeBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, 0x0)
        }
        float GetZoomFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetZoomFactor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetWorldName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetWorldName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetTurnOffFogCheck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetTurnOffFogCheck", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UWorldSupportWorld* GetMapWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorldSupportWorld*, 0x0)
        }
        UMapScreenBase* GetMapWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapScreenBase*, 0x0)
        }
        bool GetMapVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<EMapTypes::Type> GetMapType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapTypes::Type>, 0x0)
        }
        float GetMapScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetMapReadyCalled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapReadyCalled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        APlayerController* GetMapPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
        FName GetMapName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TEnumAsByte<EMapFadeState> GetMapFadeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetMapFadeState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapFadeState>, 0x0)
        }
        UMapIcon* GetLastHoveredIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetLastHoveredIcon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapIcon*, 0x0)
        }
        bool GetKnowledgeCardActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetKnowledgeCardActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsMouseDragging()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetIsMouseDragging", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetHoveredState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetHoveredState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMapIcon* GetHoveredIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetHoveredIcon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapIcon*, 0x0)
        }
        bool GetCameraLerpInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:GetCameraLerpInProgress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanGoToMissionLogFromIcon(UMapIcon* MapIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:CanGoToMissionLogFromIcon", 9)
            UE_COPY_PROPERTY_CUSTOM(MapIcon, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AdvanceTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBase:AdvanceTime", 0)
            UE_CALL_FUNCTION()
        }
    };


}
