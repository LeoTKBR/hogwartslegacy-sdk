#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblPlayMultiFxAssetBaseTask.hpp>

namespace WSDK
{
    class UMultiFX2Asset;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayMultiFxAssetTask : public WSDK::UAblPlayMultiFxAssetBaseTask
    {
    public:
        // Properties.
        UMultiFX2Asset* FXAsset{}; // 0xA0

        // Functions.
    };


}
