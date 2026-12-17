#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryStreamingIslandDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ASanctuaryStreamingController;
    class UObject;
    class UWorld;

    // Super Size: 0x248
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryStreamingController : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UWorld>> GlobalLevels{}; // 0x248
        TArray<FSanctuaryStreamingIslandDefinition> Islands{}; // 0x258
        bool bTreatLightingLevelsAsMinimalLoad{}; // 0x268
        uint8 padding_1[0x3]{}; // 0x269
        FName ActiveIsland{}; // 0x26C
        bool bTeleportLockActive{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275
        FMulticastScriptDelegate OnActiveIslandSet{}; // 0x278
        uint8 padding_3[0x18]{}; // 0x288
        FMulticastScriptDelegate OnMinimumLoadComplete{}; // 0x2A0
        FMulticastScriptDelegate OnZoneIsVisible{}; // 0x2B0
        uint8 padding_4[0x100]{}; // 0x2C0

        // Functions.
        void UnlockLockForZone(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:UnlockLockForZone", 8)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnloadZoneExplicitly(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:UnloadZoneExplicitly", 8)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActiveIslandFromZone(FName InZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:SetActiveIslandFromZone", 8)
            UE_COPY_PROPERTY_CUSTOM(InZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActiveIsland(FName InActiveIsland)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:SetActiveIsland", 8)
            UE_COPY_PROPERTY_CUSTOM(InActiveIsland, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RequestZoneReadyToEnter(UObject* WorldContextObject, FName ZoneName, FScriptDelegate OnZoneIsReady, bool bIgnoreLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:RequestZoneReadyToEnter", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SanctuaryStreamingController")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnZoneIsReady, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreLock, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        void RequestZoneLoad(FName ZoneName, bool bMakeVisible, bool bIgnoreLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:RequestZoneLoad", 10)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMakeVisible, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreLock, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void OnUpdateStreamingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:OnUpdateStreamingState", 0)
            UE_CALL_FUNCTION()
        }
        void MakeZoneVisible(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:MakeZoneVisible", 8)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsZoneUnlocked(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:IsZoneUnlocked", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsZoneReadyToEnter(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:IsZoneReadyToEnter", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsZoneMinimumLoadVisible(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:IsZoneMinimumLoadVisible", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsZoneMinimumLoadComplete(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:IsZoneMinimumLoadComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsZoneCompletelyVisible(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:IsZoneCompletelyVisible", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HideParallelLevelsInInactiveIslands()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:HideParallelLevelsInInactiveIslands", 0)
            UE_CALL_FUNCTION()
        }
        FName GetIslandForZone(FName InZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:GetIslandForZone", 16)
            UE_COPY_PROPERTY_CUSTOM(InZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static ASanctuaryStreamingController* Get(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:Get", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SanctuaryStreamingController")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASanctuaryStreamingController*, 0x8)
        }
        bool DoesZoneExist(FName ZoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:DoesZoneExist", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void BlockingMinimalZoneLoad(FName ZoneName, bool bMakeVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingController:BlockingMinimalZoneLoad", 9)
            UE_COPY_PROPERTY_CUSTOM(ZoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMakeVisible, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
