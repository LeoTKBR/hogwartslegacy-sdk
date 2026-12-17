#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTCompositeNode.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTParallelMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTComposite_SimpleParallel : public WSDK::UBTCompositeNode
    {
    public:
        // Properties.
        TEnumAsByte<EBTParallelMode::Type> FinishMode{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
