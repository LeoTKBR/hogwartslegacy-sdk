#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_FloorContactControl.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_FloorContactProfile.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UIKDriver_FloorContact : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_FloorContactControl> Controls{}; // 0x28
        FBoneReferenceEx HipBone{}; // 0x38
        FName HipAlphaVariableName{}; // 0x48
        FName HipTransformVariableName{}; // 0x50
        TEnumAsByte<ECollisionChannel> CollisionChannel{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        float HipMultiplier{}; // 0x5C
        float GlobalRayTraceStartScale{}; // 0x60
        float GlobalRayTraceFinishScale{}; // 0x64
        FVector UpperBodyOffset{}; // 0x68
        bool bAddHipsAverageToHands{}; // 0x74
        bool bTraceComplex{}; // 0x75
        bool LimitLegExtenstion{}; // 0x76
        uint8 padding_2[0x1]{}; // 0x77
        float MaxLegExtension{}; // 0x78
        bool bUseFK{}; // 0x7C
        bool bReverseFootSetup{}; // 0x7D
        uint8 padding_3[0x2]{}; // 0x7E
        float ReverseFootFactor{}; // 0x80
        float ReverseFootInterpSpeed{}; // 0x84
        float RollLimit{}; // 0x88
        float PitchLimit{}; // 0x8C
        float PTransitionSpeed{}; // 0x90
        float RTransitionSpeed{}; // 0x94
        float PTransitionMaxDistance{}; // 0x98
        bool bFloorContact{}; // 0x9C
        bool DrawDebug{}; // 0x9D
        bool bFootStabilization{}; // 0x9E
        uint8 padding_4[0x1]{}; // 0x9F
        float StabilizationThreshold{}; // 0xA0
        float InterpTimeHipsUp{}; // 0xA4
        float InterpTimeHipsDown{}; // 0xA8
        float UseMinToMaxHipAdjust{}; // 0xAC
        float InterpTimeHipsUpFromCapsule{}; // 0xB0
        float InterpTimeHipsDownFromCapsule{}; // 0xB4
        float PlantRestoreSpeed{}; // 0xB8
        float GlobalDebugScale{}; // 0xBC
        uint8 padding_5[0x50]{}; // 0xC0
        TArray<FIKDriver_FloorContactProfile> OverrideProfiles{}; // 0x110
        uint8 padding_6[0xC0]{}; // 0x120

        // Functions.
    };


}
