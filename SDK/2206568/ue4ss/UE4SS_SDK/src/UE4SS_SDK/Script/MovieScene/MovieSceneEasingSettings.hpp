#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IMovieSceneEasingFunction;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEasingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieSceneEasingSettings& operator=(const FMovieSceneEasingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 AutoEaseInDuration{}; // 0x0
        int32 AutoEaseOutDuration{}; // 0x4
        TScriptInterface<IMovieSceneEasingFunction> EaseIn{}; // 0x8
        bool bManualEaseIn{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        int32 ManualEaseInDuration{}; // 0x1C
        TScriptInterface<IMovieSceneEasingFunction> EaseOut{}; // 0x20
        bool bManualEaseOut{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        int32 ManualEaseOutDuration{}; // 0x34

        // Functions.
    };


}
