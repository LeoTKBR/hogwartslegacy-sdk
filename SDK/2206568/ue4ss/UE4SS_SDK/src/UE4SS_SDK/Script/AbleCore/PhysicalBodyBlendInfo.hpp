#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EPhysicalBodyBlendState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalBodyBlendInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<float> SourceBodyWeights{}; // 0x28
        TArray<float> DestBodyWeights{}; // 0x38
        EPhysicalBodyBlendState BlendState{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        FAlphaBlend BlendFilter{}; // 0x50
        int32 ChannelIndex{}; // 0x80
        bool bContinuous{}; // 0x84
        bool bMarkedForDestroy{}; // 0x85
        uint8 padding_2[0x2]{}; // 0x86

        // Functions.
    };


}
