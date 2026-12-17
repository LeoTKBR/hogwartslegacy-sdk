#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/CameraCutInfo.hpp>
#include <UE4SS_SDK/Script/Engine/InterpGroupActorInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UInterpData;
    class UInterpGroupInst;

    // Super Size: 0x248
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AMatineeActor : public WSDK::AActor
    {
    public:
        // Properties.
        UInterpData* MatineeData{}; // 0x248
        FName MatineeControllerName{}; // 0x250
        float PlayRate{}; // 0x258
        uint8 bPlayOnLevelLoad : 1{}; // 0x25C (0x1)
        uint8 bForceStartPos : 1{}; // 0x25C (0x2)
        uint8 padding_1 : 1{}; // 0x25C (0x4)
        uint8 padding_2 : 1{}; // 0x25C (0x8)
        uint8 padding_3 : 1{}; // 0x25C (0x10)
        uint8 padding_4 : 1{}; // 0x25C (0x20)
        uint8 padding_5 : 1{}; // 0x25C (0x40)
        uint8 padding_6 : 1{}; // 0x25C (0x80)
        uint8 padding_7[0x3]{}; // 0x25D
        float ForceStartPosition{}; // 0x260
        uint8 bLooping : 1{}; // 0x264 (0x1)
        uint8 bRewindOnPlay : 1{}; // 0x264 (0x2)
        uint8 bNoResetOnRewind : 1{}; // 0x264 (0x4)
        uint8 bRewindIfAlreadyPlaying : 1{}; // 0x264 (0x8)
        uint8 bDisableRadioFilter : 1{}; // 0x264 (0x10)
        uint8 bClientSideOnly : 1{}; // 0x264 (0x20)
        uint8 bSkipUpdateIfNotVisible : 1{}; // 0x264 (0x40)
        uint8 bIsSkippable : 1{}; // 0x264 (0x80)
        uint8 padding_8[0x3]{}; // 0x265
        int32 PreferredSplitScreenNum{}; // 0x268
        uint8 bDisableMovementInput : 1{}; // 0x26C (0x1)
        uint8 bDisableLookAtInput : 1{}; // 0x26C (0x2)
        uint8 bHidePlayer : 1{}; // 0x26C (0x4)
        uint8 bHideHud : 1{}; // 0x26C (0x8)
        uint8 padding_9 : 1{}; // 0x26C (0x10)
        uint8 padding_10 : 1{}; // 0x26C (0x20)
        uint8 padding_11 : 1{}; // 0x26C (0x40)
        uint8 padding_12 : 1{}; // 0x26C (0x80)
        uint8 padding_13[0x3]{}; // 0x26D
        TArray<FInterpGroupActorInfo> GroupActorInfos{}; // 0x270
        uint8 bShouldShowGore : 1{}; // 0x280 (0x1)
        uint8 padding_14 : 1{}; // 0x280 (0x2)
        uint8 padding_15 : 1{}; // 0x280 (0x4)
        uint8 padding_16 : 1{}; // 0x280 (0x8)
        uint8 padding_17 : 1{}; // 0x280 (0x10)
        uint8 padding_18 : 1{}; // 0x280 (0x20)
        uint8 padding_19 : 1{}; // 0x280 (0x40)
        uint8 padding_20 : 1{}; // 0x280 (0x80)
        uint8 padding_21[0x7]{}; // 0x281
        TArray<UInterpGroupInst*> GroupInst{}; // 0x288
        TArray<FCameraCutInfo> CameraCuts{}; // 0x298
        uint8 bIsPlaying : 1{}; // 0x2A8 (0x1)
        uint8 bReversePlayback : 1{}; // 0x2A8 (0x2)
        uint8 bPaused : 1{}; // 0x2A8 (0x4)
        uint8 bPendingStop : 1{}; // 0x2A8 (0x8)
        uint8 padding_22 : 1{}; // 0x2A8 (0x10)
        uint8 padding_23 : 1{}; // 0x2A8 (0x20)
        uint8 padding_24 : 1{}; // 0x2A8 (0x40)
        uint8 padding_25 : 1{}; // 0x2A8 (0x80)
        uint8 padding_26[0x3]{}; // 0x2A9
        float InterpPosition{}; // 0x2AC
        uint8 padding_27[0x4]{}; // 0x2B0
        uint8 ReplicationForceIsPlaying{}; // 0x2B4
        uint8 padding_28[0x3]{}; // 0x2B5
        FMulticastScriptDelegate OnPlay{}; // 0x2B8
        FMulticastScriptDelegate OnStop{}; // 0x2C8
        FMulticastScriptDelegate OnPause{}; // 0x2D8
        uint8 padding_29[0x8]{}; // 0x2E8

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetPosition(float NewPosition, bool bJump)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:SetPosition", 5)
            UE_COPY_PROPERTY_CUSTOM(NewPosition, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bJump, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLoopingState(bool bNewLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:SetLoopingState", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:Reverse", 0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:Play", 0)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:Pause", 0)
            UE_CALL_FUNCTION()
        }
        void EnableGroupByName(FString& GroupName, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:EnableGroupByName", 17)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ChangePlaybackDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MatineeActor:ChangePlaybackDirection", 0)
            UE_CALL_FUNCTION()
        }
    };


}
