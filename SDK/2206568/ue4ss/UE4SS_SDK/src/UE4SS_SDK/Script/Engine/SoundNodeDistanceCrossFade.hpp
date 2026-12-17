#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DistanceDatum.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeDistanceCrossFade : public WSDK::USoundNode
    {
    public:
        // Properties.
        TArray<FDistanceDatum> CrossFadeInput{}; // 0x48

        // Functions.
    };


}
