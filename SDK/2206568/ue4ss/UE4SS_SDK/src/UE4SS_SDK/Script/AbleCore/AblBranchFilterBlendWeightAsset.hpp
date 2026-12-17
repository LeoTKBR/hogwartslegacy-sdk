#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBoneBlendWeightAsset.hpp>
#include <UE4SS_SDK/Script/AbleCore/MyInputBlendPose.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchFilterBlendWeightAsset : public WSDK::UAblBoneBlendWeightAsset
    {
    public:
        // Properties.
        TArray<FMyInputBlendPose> LayerSetup{}; // 0x88

        // Functions.
    };


}
