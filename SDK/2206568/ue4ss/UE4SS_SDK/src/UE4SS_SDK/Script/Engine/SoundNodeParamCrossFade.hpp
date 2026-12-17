#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNodeDistanceCrossFade.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeParamCrossFade : public WSDK::USoundNodeDistanceCrossFade
    {
    public:
        // Properties.
        FName ParamName{}; // 0x58

        // Functions.
    };


}
