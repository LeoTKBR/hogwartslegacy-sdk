#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompositeBase.hpp>
#include <UE4SS_SDK/Script/Engine/AnimTrack.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimComposite : public WSDK::UAnimCompositeBase
    {
    public:
        // Properties.
        FAnimTrack AnimationTrack{}; // 0xA8

        // Functions.
    };


}
