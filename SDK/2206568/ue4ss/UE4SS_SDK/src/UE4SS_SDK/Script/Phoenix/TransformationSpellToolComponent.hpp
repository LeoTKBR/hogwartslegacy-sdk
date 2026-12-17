#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;
    class ATransfigurationSnappingLine;
    class ATransfigurationSnappingTarget;
    class UCurveFloat;

    // Super Size: 0xD0
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UTransformationSpellToolComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSubclassOf<ATransfigurationPreviewActor> PreviewActorClass{}; // 0xD0
        TSubclassOf<ATransfigurationPreviewActor> LeftBehindPreviewActorClass{}; // 0xD8
        TSubclassOf<ATransfigurationSnappingLine> SnappingLineVisualizationClass{}; // 0xE0
        TSubclassOf<ATransfigurationSnappingTarget> SnappingTargetObjectVisualizationClass{}; // 0xE8
        float DefaultDistance{}; // 0xF0
        float MinDistance{}; // 0xF4
        float MaxDistance{}; // 0xF8
        float DistanceSpeed{}; // 0xFC
        float ObjectLevitationHeight{}; // 0x100
        float MinFootprintDistance{}; // 0x104
        float TransformRotationAngle{}; // 0x108
        float PowerpointFindRange{}; // 0x10C
        float PowerpointSnapRange{}; // 0x110
        float PowerpointWallSnapRange{}; // 0x114
        float IncreasedSnapRangeThreshold{}; // 0x118
        float PowerpointMaxSpeed{}; // 0x11C
        int32 PowerpointMaxNearbySnappingPoints{}; // 0x120
        float PowerpointValidLocationStickingRange{}; // 0x124
        float NoSnappingValidLocationStickingRange{}; // 0x128
        float WallSnappingValidLocationStickingRange{}; // 0x12C
        float WallNoSnappingValidLocationStickingRange{}; // 0x130
        float WallAlignmentFindRange{}; // 0x134
        float WallAlignmentSnapRange{}; // 0x138
        float LeftBehindPreviewFadeInStartDistance{}; // 0x13C
        float LeftBehindPreviewFadeInEndDistance{}; // 0x140
        uint8 padding_1[0x4]{}; // 0x144
        UCurveFloat* TargetPointScreenPositionOverPitchSmall{}; // 0x148
        UCurveFloat* TargetPointScreenPositionOverPitchLarge{}; // 0x150
        float ObjectRadiusSmall{}; // 0x158
        float ObjectRadiusLarge{}; // 0x15C
        float TwirlDirection{}; // 0x160
        float DefaultSmallScale{}; // 0x164
        float DefaultLargeScale{}; // 0x168
        uint8 padding_2[0x4]{}; // 0x16C
        ATransfigurationPreviewActor* CurrentPreviewActor{}; // 0x170
        uint8 padding_3[0xD8]{}; // 0x178

        // Functions.
        void InitialCameraBlendIsComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellToolComponent:InitialCameraBlendIsComplete", 0)
            UE_CALL_FUNCTION()
        }
        float GetTargetPointScreenPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellToolComponent:GetTargetPointScreenPosition", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetNormalizedObjectSizeRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellToolComponent:GetNormalizedObjectSizeRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetCurrentColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellToolComponent:GetCurrentColor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void AdjustDistance(float InAdjust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellToolComponent:AdjustDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InAdjust, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
