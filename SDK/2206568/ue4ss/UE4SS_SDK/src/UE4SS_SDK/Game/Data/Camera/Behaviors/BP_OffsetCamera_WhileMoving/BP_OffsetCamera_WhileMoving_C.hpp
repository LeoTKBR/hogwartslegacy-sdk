#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraData.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorAddCameraSpaceTranslation.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x1C8
    // Size: 0x208 (unaligned: 0x204, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_OffsetCamera_WhileMoving_C : public WSDK::UCameraStackBehaviorAddCameraSpaceTranslation
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1C8
        bool IsMoving{}; // 0x1D0
        uint8 padding_1[0x3]{}; // 0x1D1
        FVector CameraOffset{}; // 0x1D4
        FVector OffsetWhileMoving{}; // 0x1E0
        FVector OffsetWhileStill{}; // 0x1EC
        float InterpSpeedStopping{}; // 0x1F8
        float InterpSpeedMoving{}; // 0x1FC
        float DeltaSeconds{}; // 0x200

        // Functions.
        bool OnActivateEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_OffsetCamera_WhileMoving.BP_OffsetCamera_WhileMoving_C:OnActivateEvent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString OnGetDebugStatsEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_OffsetCamera_WhileMoving.BP_OffsetCamera_WhileMoving_C:OnGetDebugStatsEvent", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool OnUpdateEvent(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_OffsetCamera_WhileMoving.BP_OffsetCamera_WhileMoving_C:OnUpdateEvent", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool OnWriteCameraDataEvent(FCameraData& CameraData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_OffsetCamera_WhileMoving.BP_OffsetCamera_WhileMoving_C:OnWriteCameraDataEvent", 177)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xB0)
        }
        void ExecuteUbergraph_BP_OffsetCamera_WhileMoving(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_OffsetCamera_WhileMoving.BP_OffsetCamera_WhileMoving_C:ExecuteUbergraph_BP_OffsetCamera_WhileMoving", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
