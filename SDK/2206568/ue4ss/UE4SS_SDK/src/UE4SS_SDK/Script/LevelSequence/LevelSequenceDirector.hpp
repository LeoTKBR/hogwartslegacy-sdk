#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ULevelSequencePlayer;
    class UMovieSceneSequence;
    class UObject;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequenceDirector : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ULevelSequencePlayer* Player{}; // 0x28
        int32 SubSequenceID{}; // 0x30
        int32 MovieScenePlayerIndex{}; // 0x34

        // Functions.
        void OnCreated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:OnCreated", 0)
            UE_CALL_FUNCTION()
        }
        UMovieSceneSequence* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSequence*, 0x0)
        }
        TArray<UObject*> GetBoundObjects(FMovieSceneObjectBindingID ObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:GetBoundObjects", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, ObjectBinding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x18)
        }
        UObject* GetBoundObject(FMovieSceneObjectBindingID ObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:GetBoundObject", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, ObjectBinding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x18)
        }
        TArray<AActor*> GetBoundActors(FMovieSceneObjectBindingID ObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:GetBoundActors", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, ObjectBinding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x18)
        }
        AActor* GetBoundActor(FMovieSceneObjectBindingID ObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceDirector:GetBoundActor", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, ObjectBinding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
    };


}
