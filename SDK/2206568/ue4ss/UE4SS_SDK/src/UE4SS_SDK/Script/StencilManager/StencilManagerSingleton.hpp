#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/StencilManager/SavePrimitiveRenderCustomDepthOwner.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEnableInterfaceList.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMPCGlobals.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActorLocalStencil.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActorSkinFX.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActorStencil.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UPrimitiveComponent;
    class UStencilManagerExternalControls;
    class UStencilManagerSettings;

    // Super Size: 0x248
    // Size: 0x4E8 (unaligned: 0x4E8, alignment: 0x8)
    class RC_UE4SS_SDK_API AStencilManagerSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        UStencilManagerSettings* Settings{}; // 0x248
        UStencilManagerExternalControls* ExternalControls{}; // 0x250
        TArray<FName> DisabledGroups{}; // 0x258
        FStencilManagerEnableInterfaceList EnableInterfaces{}; // 0x268
        TArray<UObject*> HardReferences{}; // 0x278
        TMap<TWeakObjectPtr<AActor>, FStencilManagerTrackActorStencil> LegacyStencilActors{}; // 0x288
        TMap<TWeakObjectPtr<AActor>, FStencilManagerTrackActorLocalStencil> StencilLocalActors{}; // 0x2D8
        TMap<TWeakObjectPtr<AActor>, FStencilManagerTrackActorSkinFX> SkinFXActors{}; // 0x328
        TMap<TWeakObjectPtr<AActor>, FStencilManagerTrackActorStencil> StencilMaskActors{}; // 0x378
        TMap<TWeakObjectPtr<AActor>, FStencilManagerTrackActorStencil> AutoStencilMaskActors{}; // 0x3C8
        TMap<TWeakObjectPtr<UPrimitiveComponent>, FSavePrimitiveRenderCustomDepthOwner> ExternalLocks{}; // 0x418
        uint8 padding_1[0x50]{}; // 0x468
        float StencilBlend{}; // 0x4B8
        bool bUpdatedStencilBlend{}; // 0x4BC
        uint8 padding_2[0x3]{}; // 0x4BD
        FStencilManagerMPCGlobals MPCGlobals{}; // 0x4C0
        uint8 padding_3[0x4]{}; // 0x4CC
        TArray<FName> ConsoleDisabledGroups{}; // 0x4D0
        bool bConsoleDisableStencil{}; // 0x4E0
        bool bDisableStencil{}; // 0x4E1
        uint8 padding_4[0x6]{}; // 0x4E2

        // Functions.
        static void SetStencilPlayerNearFadeDisable(UObject* WorldContextObject, bool bPlayerNearFadeDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManagerSingleton:SetStencilPlayerNearFadeDisable", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManagerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerNearFadeDisable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStencilBlend(UObject* WorldContextObject, float blendVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManagerSingleton:SetStencilBlend", 12)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManagerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(blendVal, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOutdoorsDaytimeBoost(UObject* WorldContextObject, float boostVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManagerSingleton:SetOutdoorsDaytimeBoost", 12)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManagerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(boostVal, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
