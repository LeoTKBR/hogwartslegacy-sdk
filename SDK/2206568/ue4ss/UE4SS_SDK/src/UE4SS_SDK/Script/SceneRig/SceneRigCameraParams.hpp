#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UObjectProvider;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigCameraParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSceneRigCameraParams& operator=(const FSceneRigCameraParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObjectProvider* InitialCamera{}; // 0x0
        UObjectProvider* FinalCamera{}; // 0x8
        UObjectProvider* Camera{}; // 0x10

        // Functions.
    };


}
