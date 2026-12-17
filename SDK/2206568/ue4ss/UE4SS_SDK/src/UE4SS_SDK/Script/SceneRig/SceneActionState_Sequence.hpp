#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULevelSequencePlayer;
    class UMovieSceneBindingOverrides;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_Sequence : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50
        ULevelSequencePlayer* SequencePlayer{}; // 0x60
        UMovieSceneBindingOverrides* BindingOverrides{}; // 0x68
        TArray<TWeakObjectPtr<AActor>> PossessedActors{}; // 0x70

        // Functions.
    };


}
