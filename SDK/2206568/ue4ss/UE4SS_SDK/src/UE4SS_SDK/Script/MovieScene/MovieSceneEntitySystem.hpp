#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UMovieSceneEntitySystemLinker;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEntitySystem : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UMovieSceneEntitySystemLinker* Linker{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
    };


}
