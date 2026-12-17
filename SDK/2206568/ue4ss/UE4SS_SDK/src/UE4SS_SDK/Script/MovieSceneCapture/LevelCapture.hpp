#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneCapture.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelCapture : public WSDK::UMovieSceneCapture
    {
    public:
        // Properties.
        bool bAutoStartCapture{}; // 0x230
        uint8 padding_1[0xB]{}; // 0x231
        FGuid PrerequisiteActorId{}; // 0x23C
        uint8 padding_2[0x4]{}; // 0x24C

        // Functions.
    };


}
