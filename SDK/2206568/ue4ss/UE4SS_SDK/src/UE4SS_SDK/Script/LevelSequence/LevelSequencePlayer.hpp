#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlayer.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ALevelSequenceActor;
    class UCameraComponent;
    class ULevelSequence;
    class ULevelSequencePlayer;
    class UObject;

    // Super Size: 0x4E8
    // Size: 0x600 (unaligned: 0x600, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequencePlayer : public WSDK::UMovieSceneSequencePlayer
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnCameraCut{}; // 0x4E8
        uint8 padding_1[0x108]{}; // 0x4F8

        // Functions.
        UCameraComponent* GetActiveCameraComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequencePlayer:GetActiveCameraComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraComponent*, 0x0)
        }
        static ULevelSequencePlayer* CreateLevelSequencePlayer(UObject* WorldContextObject, ULevelSequence* LevelSequence, FMovieSceneSequencePlaybackSettings Settings, ALevelSequenceActor*& OutActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequencePlayer:CreateLevelSequencePlayer", 56)
            UE_SET_STATIC_SELF("/Script/LevelSequence.Default__LevelSequencePlayer")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelSequence, ULevelSequence*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bAutoPlay, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMovieSceneSequenceLoopCount, Settings.LoopCount, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.PlayRate, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.StartTime, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bRandomStartTime, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bRestoreState, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bDisableMovementInput, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bDisableLookAtInput, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bHidePlayer, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bHideHud, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bDisableCameraCuts, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bPauseAtEnd, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActor, ALevelSequenceActor*, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(ULevelSequencePlayer*, 0x30)
        }
    };


}
