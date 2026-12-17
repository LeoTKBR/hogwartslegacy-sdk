#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompositeBase.hpp>
#include <UE4SS_SDK/Script/Engine/BranchingPoint.hpp>
#include <UE4SS_SDK/Script/Engine/BranchingPointMarker.hpp>
#include <UE4SS_SDK/Script/Engine/CompositeSection.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionRootLock.hpp>
#include <UE4SS_SDK/Script/Engine/MarkerSyncData.hpp>
#include <UE4SS_SDK/Script/Engine/SlotAnimationTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TimeStretchCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimMontage : public WSDK::UAnimCompositeBase
    {
    public:
        // Properties.
        FAlphaBlend BlendIn{}; // 0xA8
        float BlendInTime{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC
        FAlphaBlend BlendOut{}; // 0xE0
        float BlendOutTime{}; // 0x110
        float BlendOutTriggerTime{}; // 0x114
        FName SyncGroup{}; // 0x118
        int32 SyncSlotIndex{}; // 0x120
        uint8 padding_2[0x4]{}; // 0x124
        FMarkerSyncData MarkerData{}; // 0x128
        TArray<FCompositeSection> CompositeSections{}; // 0x148
        TArray<FSlotAnimationTrack> SlotAnimTracks{}; // 0x158
        TArray<FBranchingPoint> BranchingPoints{}; // 0x168
        bool bEnableRootMotionTranslation{}; // 0x178
        bool bEnableRootMotionRotation{}; // 0x179
        bool bEnableAutoBlendOut{}; // 0x17A
        TEnumAsByte<ERootMotionRootLock::Type> RootMotionRootLock{}; // 0x17B
        uint8 padding_3[0x4]{}; // 0x17C
        TArray<FBranchingPointMarker> BranchingPointMarkers{}; // 0x180
        TArray<int32> BranchingPointStateNotifyIndices{}; // 0x190
        FTimeStretchCurve TimeStretchCurve{}; // 0x1A0
        FName TimeStretchCurveName{}; // 0x1C8

        // Functions.
        float GetDefaultBlendOutTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimMontage:GetDefaultBlendOutTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
