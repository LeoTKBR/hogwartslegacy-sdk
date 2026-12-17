#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneEntitySystemLinker;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UUMGSequenceTickManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSet<TWeakObjectPtr<UUserWidget>> WeakUserWidgets{}; // 0x28
        UMovieSceneEntitySystemLinker* Linker{}; // 0x78
        uint8 padding_1[0xA0]{}; // 0x80

        // Functions.
    };


}
