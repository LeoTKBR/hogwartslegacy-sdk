#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonSetup.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UExplodingSkeletonPieceSetup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FExplodingSkeletonSetup Pieces{}; // 0x30

        // Functions.
    };


}
