#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneBindingOverrideData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FMovieSceneBindingOverrideData& operator=(const FMovieSceneBindingOverrideData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneObjectBindingID ObjectBindingID{}; // 0x0
        TWeakObjectPtr<UObject> Object{}; // 0x18
        bool bOverridesDefault{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
