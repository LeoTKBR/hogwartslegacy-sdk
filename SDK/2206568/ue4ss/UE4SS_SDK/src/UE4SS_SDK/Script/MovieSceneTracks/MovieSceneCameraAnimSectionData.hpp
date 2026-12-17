#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCameraAnim;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraAnimSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneCameraAnimSectionData& operator=(const FMovieSceneCameraAnimSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCameraAnim* CameraAnim{}; // 0x0
        float PlayRate{}; // 0x8
        float PlayScale{}; // 0xC
        float BlendInTime{}; // 0x10
        float BlendOutTime{}; // 0x14
        bool bLooping{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
