#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapLevels.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapSizeOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/MiniMapSaveDataBlob.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class APlayerController;
    class UCanvasPanel;
    class UImage;
    class UMapIconList;
    class UMapIconMeshRenderWidget;
    class UMapSubSystem;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UMinimapBase;
    class UMinimapDungeon;
    class UMinimapHogsmeade;
    class UMinimapHogwarts;
    class UMinimapOverland;
    class UMinimapSanctuary;
    class UMinimapTents;
    class UMinimapTutorial;
    class UObject;
    class USharedMinimapData;
    class UTexture2D;
    class UTextureUtil;
    class UWidget;

    // Super Size: 0x2E8
    // Size: 0x7C0 (unaligned: 0x7C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapManager : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UCanvasPanel* MaskedIconContainer{}; // 0x2E8
        UCanvasPanel* UnmaskedIconContainer{}; // 0x2F0
        UImage* FadeCircle{}; // 0x2F8
        uint8 padding_1[0x30]{}; // 0x300
        USharedMinimapData* SharedMinimapData{}; // 0x330
        float IconRange1Arrow{}; // 0x338
        float IconRange2Arrow{}; // 0x33C
        float IconRange3Arrow{}; // 0x340
        uint8 padding_2[0x14]{}; // 0x344
        FMiniMapSaveDataBlob MiniMapSaveDataBlob{}; // 0x358
        uint8 padding_3[0x98]{}; // 0x3A8
        TMap<FString, UMapIconMeshRenderWidget*> IconInstanceRenderWidgets{}; // 0x440
        uint8 padding_4[0x8]{}; // 0x490
        UTextureUtil* IntrusionBlitter{}; // 0x498
        UTexture2D* IntrusionTexture{}; // 0x4A0
        uint8 padding_5[0x10]{}; // 0x4A8
        AActor* IntrusionFXActor{}; // 0x4B8
        uint8 padding_6[0xD0]{}; // 0x4C0
        UClass* IconClass{}; // 0x590
        UClass* IconRenderWidgetClass{}; // 0x598
        UMaterialInterface* IconRenderWidgetPulseMaterial{}; // 0x5A0
        UMaterialInterface* IconRenderWidgetGlowMaterial{}; // 0x5A8
        UMaterialInterface* IconRenderWidgetSimpleMaterial{}; // 0x5B0
        UMaterialInterface* IconRenderWidgetPathMaterial{}; // 0x5B8
        UMaterialInterface* IconRenderAreaBeaconMaterial{}; // 0x5C0
        UClass* MinimapWidgetClass{}; // 0x5C8
        uint8 padding_7[0x8]{}; // 0x5D0
        APawn* PlayerPawn{}; // 0x5D8
        APawn* PrevPawn{}; // 0x5E0
        APlayerController* PlayerController{}; // 0x5E8
        uint8 padding_8[0x10]{}; // 0x5F0
        TArray<UMinimapBase*> MiniMaps{}; // 0x600
        UMinimapBase* ActiveMiniMap{}; // 0x610
        UMinimapOverland* OverlandMiniMap{}; // 0x618
        UMinimapHogwarts* HogwartsMiniMap{}; // 0x620
        UMinimapHogsmeade* HogsmeadeMiniMap{}; // 0x628
        UMinimapDungeon* DungeonMiniMap{}; // 0x630
        UMinimapTutorial* TutorialMiniMap{}; // 0x638
        UMinimapSanctuary* SanctuaryMiniMap{}; // 0x640
        UMinimapTents* TentsMiniMap{}; // 0x648
        uint8 padding_9[0x10]{}; // 0x650
        UMinimapBase* FadingOutMap{}; // 0x660
        UMinimapBase* FadingInMap{}; // 0x668
        uint8 padding_10[0x20]{}; // 0x670
        bool MiniMapVisible{}; // 0x690
        uint8 padding_11[0x7]{}; // 0x691
        TArray<UWidget*> MapWidgetsToRotate{}; // 0x698
        TArray<UWidget*> PlayerWidgetsToRotate{}; // 0x6A8
        float MinimapCamRotation{}; // 0x6B8
        float MiniMapPlayerRotation{}; // 0x6BC
        uint8 padding_12[0xB0]{}; // 0x6C0
        TArray<FVector> UpdatePath{}; // 0x770
        UMaterialInterface* PathMaterial{}; // 0x780
        UMaterialInstanceDynamic* PathMaterialDynamic{}; // 0x788
        UImage* PathImage{}; // 0x790
        uint8 padding_13[0x10]{}; // 0x798
        TArray<UMapIconList*> MapIconListArray{}; // 0x7A8
        UMapIconList* PathIconList{}; // 0x7B8

        // Functions.
        void UnrevealMiniMapInternal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:UnrevealMiniMapInternal", 0)
            UE_CALL_FUNCTION()
        }
        void UnrevealMiniMapEvent(bool InstantIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:UnrevealMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnrevealMiniMap(bool InstantIntro, bool ForceUnreveal, bool fromHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:UnrevealMiniMap", 3)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceUnreveal, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(fromHUD, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void TurnOnCloudyMiniMapEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:TurnOnCloudyMiniMapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOnCloudyMiniMapDarkEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:TurnOnCloudyMiniMapDarkEvent", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOffCloudyMiniMapEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:TurnOffCloudyMiniMapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToPlayerPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SwitchToPlayerPawn", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToHoverdronePawn(APawn* HoverPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SwitchToHoverdronePawn", 8)
            UE_COPY_PROPERTY_CUSTOM(HoverPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Shutdown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:Shutdown", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPathLayerEvent(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:ShowPathLayerEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMiniMapEvent(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:ShowMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMiniMap(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:ShowMiniMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleOpacityMiniMapEvent(bool Visible, float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetVisibleOpacityMiniMapEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetOpacityQucikMiniMapEvent(float Opacity, float MapOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetOpacityQucikMiniMapEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapOpacity, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetOpacityMiniMapEvent(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetOpacityMiniMapEvent", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapWidgetSize(FVector2D size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetMiniMapWidgetSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapSize(float size, float ZoomTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetMiniMapSize", 8)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ZoomTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapLevel(TEnumAsByte<EMiniMapLevels::Type> LevelType, bool hideCurrentMap, bool ShowMap, bool LoadNavMesh, bool AllowMiniMapReveal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetMiniMapLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(LevelType, TEnumAsByte<EMiniMapLevels::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(hideCurrentMap, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ShowMap, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(AllowMiniMapReveal, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLockMiniMapReveal(bool pLockMiniMapReveal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetLockMiniMapReveal", 1)
            UE_COPY_PROPERTY_CUSTOM(pLockMiniMapReveal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsDroneMap(bool pIsDroneMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetIsDroneMap", 1)
            UE_COPY_PROPERTY_CUSTOM(pIsDroneMap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntrusionAlertOnBP(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetIntrusionAlertOnBP", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntrusionAlertOn(bool pIntrusionAlertOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetIntrusionAlertOn", 1)
            UE_COPY_PROPERTY_CUSTOM(pIntrusionAlertOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInTentTransition(bool pInTentTransition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SetInTentTransition", 1)
            UE_COPY_PROPERTY_CUSTOM(pInTentTransition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SanctuarySetHubUnlock(FString& NameOfUnlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:SanctuarySetHubUnlock", 16)
            UE_COPY_PROPERTY_CUSTOM(NameOfUnlock, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMapInternalTents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RevealMiniMapInternalTents", 0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMapInternal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RevealMiniMapInternal", 0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMapInstantInternal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RevealMiniMapInstantInternal", 0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMapEvent(bool InstantIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RevealMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMap(bool InstantIntro, bool fromHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RevealMiniMap", 2)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fromHUD, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void RemoveIntrusionArea(AActor* IntrusionActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:RemoveIntrusionArea", 8)
            UE_COPY_PROPERTY_CUSTOM(IntrusionActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void QuickFadeOutMinimapEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:QuickFadeOutMinimapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void QuickFadeOutMinimap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:QuickFadeOutMinimap", 0)
            UE_CALL_FUNCTION()
        }
        void QuickFadeInMinimapEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:QuickFadeInMinimapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void QuickFadeInMinimap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:QuickFadeInMinimap", 0)
            UE_CALL_FUNCTION()
        }
        void MinimapScaleChanged(TEnumAsByte<EMiniMapSizeOption> MiniMapSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:MinimapScaleChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(MiniMapSize, TEnumAsByte<EMiniMapSizeOption>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsParentHoverDrone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:IsParentHoverDrone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IconTextureCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:IconTextureCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HoverdroneToggleMinimap(bool bShowMiniMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:HoverdroneToggleMinimap", 1)
            UE_COPY_PROPERTY_CUSTOM(bShowMiniMap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandlePlayerAndMapRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:HandlePlayerAndMapRotation", 0)
            UE_CALL_FUNCTION()
        }
        void HandleMapRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:HandleMapRotation", 0)
            UE_CALL_FUNCTION()
        }
        UMinimapTutorial* GetTutorialMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetTutorialMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapTutorial*, 0x0)
        }
        UMinimapTents* GetTentsMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetTentsMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapTents*, 0x0)
        }
        UMinimapSanctuary* GetSanctuaryMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetSanctuaryMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapSanctuary*, 0x0)
        }
        UMinimapOverland* GetOverlandMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetOverlandMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapOverland*, 0x0)
        }
        bool GetMiniMapVisibility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetMiniMapVisibility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetMiniMapSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetMiniMapSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UMapSubSystem* GetMapSubsytem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetMapSubsytem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapSubSystem*, 0x0)
        }
        bool GetIsDroneMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetIsDroneMap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIntrusionAlertOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetIntrusionAlertOn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetInTentTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetInTentTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMinimapHogwarts* GetHogwartsMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetHogwartsMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapHogwarts*, 0x0)
        }
        UMinimapHogsmeade* GetHogsmeadeMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetHogsmeadeMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapHogsmeade*, 0x0)
        }
        UMinimapDungeon* GetDungeonMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetDungeonMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapDungeon*, 0x0)
        }
        bool GetAreIntrusionAreasActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetAreIntrusionAreasActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMinimapBase* GetActiveMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:GetActiveMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapBase*, 0x0)
        }
        UMinimapBase* FindMapByName(FString& MapName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:FindMapByName", 24)
            UE_COPY_PROPERTY_CUSTOM(MapName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapBase*, 0x10)
        }
        void DoMapTransitionStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:DoMapTransitionStart", 0)
            UE_CALL_FUNCTION()
        }
        void DoMapTransitionEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:DoMapTransitionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void BeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:BeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BeginDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:BeginDestroy", 0)
            UE_CALL_FUNCTION()
        }
        void AddMiniMap(UMinimapBase* pMiniMapbase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:AddMiniMap", 8)
            UE_COPY_PROPERTY_CUSTOM(pMiniMapbase, UMinimapBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddIntrusionArea(AActor* IntrusionActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapManager:AddIntrusionArea", 8)
            UE_COPY_PROPERTY_CUSTOM(IntrusionActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
