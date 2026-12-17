#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequenceBase.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSyncMarker.hpp>
#include <UE4SS_SDK/Script/Engine/BakedCustomAttributePerBoneData.hpp>
#include <UE4SS_SDK/Script/Engine/EAdditiveAnimationType.hpp>
#include <UE4SS_SDK/Script/Engine/EAdditiveBasePoseType.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimInterpolationType.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionRootLock.hpp>
#include <UE4SS_SDK/Script/Engine/TrackToSkeletonMap.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimBoneCompressionSettings;
    class UAnimCurveCompressionSettings;
    class UAnimSequence;

    // Super Size: 0xA8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimSequence : public WSDK::UAnimSequenceBase
    {
    public:
        // Properties.
        int32 NumFrames{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC
        TArray<FTrackToSkeletonMap> TrackToSkeletonMapTable{}; // 0xB0
        uint8 padding_2[0x10]{}; // 0xC0
        UAnimBoneCompressionSettings* BoneCompressionSettings{}; // 0xD0
        UAnimCurveCompressionSettings* CurveCompressionSettings{}; // 0xD8
        uint8 padding_3[0x70]{}; // 0xE0
        TEnumAsByte<EAdditiveAnimationType> AdditiveAnimType{}; // 0x150
        TEnumAsByte<EAdditiveBasePoseType> RefPoseType{}; // 0x151
        uint8 padding_4[0x6]{}; // 0x152
        UAnimSequence* RefPoseSeq{}; // 0x158
        int32 RefFrameIndex{}; // 0x160
        FName RetargetSource{}; // 0x164
        uint8 padding_5[0x4]{}; // 0x16C
        TArray<FTransform> RetargetSourceAssetReferencePose{}; // 0x170
        EAnimInterpolationType Interpolation{}; // 0x180
        bool bEnableRootMotion{}; // 0x181
        TEnumAsByte<ERootMotionRootLock::Type> RootMotionRootLock{}; // 0x182
        bool bForceRootLock{}; // 0x183
        bool bUseNormalizedRootMotionScale{}; // 0x184
        bool bRootMotionSettingsCopiedFromMontage{}; // 0x185
        uint8 padding_6[0x2]{}; // 0x186
        TArray<FAnimSyncMarker> AuthoredSyncMarkers{}; // 0x188
        uint8 padding_7[0x18]{}; // 0x198
        TArray<FBakedCustomAttributePerBoneData> BakedPerBoneCustomAttributeData{}; // 0x1B0

        // Functions.
    };


}
