#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UArrowComponent;
    class UMapCameraParameters;

    // Super Size: 0x258
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapLocationActor : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo MyLocationID{}; // 0x258
        UMapCameraParameters* CameraParameters{}; // 0x2E0
        bool Visited{}; // 0x2E8
        bool IsTower{}; // 0x2E9
        bool HasMaterialInstance{}; // 0x2EA
        uint8 padding_1[0x5]{}; // 0x2EB
        FString RegionName{}; // 0x2F0
        UArrowComponent* TargetFocusPoint{}; // 0x300
        bool bIsHighlighted{}; // 0x308
        bool bIsForward{}; // 0x309
        uint8 padding_2[0x4E]{}; // 0x30A

        // Functions.
        void OnPushBackward_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnPushBackward_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnPushBackward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnPushBackward", 0)
            UE_CALL_FUNCTION()
        }
        void OnBringForward_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnBringForward_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnBringForward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnBringForward", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivateHighlight_Event(bool Activate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnActivateHighlight_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActivateHighlight(bool Activate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocationActor:OnActivateHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
