#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x888 (unaligned: 0x888, alignment: 0x8)
    class RC_UE4SS_SDK_API APetrificusSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        UInteractionArchitectAsset* ChargedEndMunitionDataAsset{}; // 0x870
        TArray<UMultiFX2_Base*> PetrificusFX2{}; // 0x878

        // Functions.
    };


}
