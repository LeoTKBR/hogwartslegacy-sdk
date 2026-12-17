#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceCameraSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ULevelSequence;
    class ULevelSequenceBurnIn;
    class ULevelSequenceBurnInOptions;
    class ULevelSequencePlayer;
    class UMovieSceneBindingOverrides;
    class UObject;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelSequenceActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x248
        FMovieSceneSequencePlaybackSettings PlaybackSettings{}; // 0x260
        uint8 padding_2[0x4]{}; // 0x274
        ULevelSequencePlayer* SequencePlayer{}; // 0x278
        FSoftObjectPath LevelSequence{}; // 0x280
        FLevelSequenceCameraSettings CameraSettings{}; // 0x298
        uint8 padding_3[0x6]{}; // 0x29A
        ULevelSequenceBurnInOptions* BurnInOptions{}; // 0x2A0
        UMovieSceneBindingOverrides* BindingOverrides{}; // 0x2A8
        uint8 bAutoPlay : 1{}; // 0x2B0 (0x1)
        uint8 bOverrideInstanceData : 1{}; // 0x2B0 (0x2)
        uint8 bReplicatePlayback : 1{}; // 0x2B0 (0x4)
        uint8 padding_4 : 1{}; // 0x2B0 (0x8)
        uint8 padding_5 : 1{}; // 0x2B0 (0x10)
        uint8 padding_6 : 1{}; // 0x2B0 (0x20)
        uint8 padding_7 : 1{}; // 0x2B0 (0x40)
        uint8 padding_8 : 1{}; // 0x2B0 (0x80)
        uint8 padding_9[0x7]{}; // 0x2B1
        UObject* DefaultInstanceData{}; // 0x2B8
        ULevelSequenceBurnIn* BurnInInstance{}; // 0x2C0
        bool bShowBurnin{}; // 0x2C8
        uint8 padding_10[0x7]{}; // 0x2C9

        // Functions.
        void ShowBurnin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:ShowBurnin", 0)
            UE_CALL_FUNCTION()
        }
        void SetSequence(ULevelSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:SetSequence", 8)
            UE_COPY_PROPERTY_CUSTOM(InSequence, ULevelSequence*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReplicatePlayback(bool ReplicatePlayback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:SetReplicatePlayback", 1)
            UE_COPY_PROPERTY_CUSTOM(ReplicatePlayback, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBindingByTag(FName BindingTag, TArray<AActor*>& Actors, bool bAllowBindingsFromAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:SetBindingByTag", 25)
            UE_COPY_PROPERTY_CUSTOM(BindingTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAllowBindingsFromAsset, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x8)
        }
        void SetBinding(FMovieSceneObjectBindingID Binding, TArray<AActor*>& Actors, bool bAllowBindingsFromAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:SetBinding", 41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, Binding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.ResolveParentIndex, 0x0, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bAllowBindingsFromAsset, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x18)
        }
        void ResetBindings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:ResetBindings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetBinding(FMovieSceneObjectBindingID Binding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:ResetBinding", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, Binding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void RemoveBindingByTag(FName Tag, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:RemoveBindingByTag", 16)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveBinding(FMovieSceneObjectBindingID Binding, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:RemoveBinding", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, Binding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.ResolveParentIndex, 0x0, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnLevelSequenceLoaded__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:OnLevelSequenceLoaded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        ULevelSequence* LoadSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:LoadSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelSequence*, 0x0)
        }
        void HideBurnin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:HideBurnin", 0)
            UE_CALL_FUNCTION()
        }
        ULevelSequencePlayer* GetSequencePlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:GetSequencePlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelSequencePlayer*, 0x0)
        }
        ULevelSequence* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelSequence*, 0x0)
        }
        TArray<FMovieSceneObjectBindingID> FindNamedBindings(FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:FindNamedBindings", 24)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMovieSceneObjectBindingID>, 0x8)
        }
        FMovieSceneObjectBindingID FindNamedBinding(FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:FindNamedBinding", 32)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x8)
        }
        void AddBindingByTag(FName BindingTag, AActor* Actor, bool bAllowBindingsFromAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:AddBindingByTag", 17)
            UE_COPY_PROPERTY_CUSTOM(BindingTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAllowBindingsFromAsset, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddBinding(FMovieSceneObjectBindingID Binding, AActor* Actor, bool bAllowBindingsFromAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceActor:AddBinding", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, Binding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Binding.ResolveParentIndex, 0x0, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAllowBindingsFromAsset, bool, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
