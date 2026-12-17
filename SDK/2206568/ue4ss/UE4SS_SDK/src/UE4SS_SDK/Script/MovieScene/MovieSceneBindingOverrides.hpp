#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBindingOverrideData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneBindingOverrides : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FMovieSceneBindingOverrideData> BindingData{}; // 0x28
        uint8 padding_1[0x58]{}; // 0x38

        // Functions.
    };


}
