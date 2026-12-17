#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraSpawnInfoBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraBoneListSpawnInfo : public WSDK::UMultiFX2_NiagraSpawnInfoBase
    {
    public:
        // Properties.
        int32 MaxBoneFX{}; // 0x30
        bool bRandomBone{}; // 0x34
        bool bUseLR{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36
        TArray<FName> BoneList{}; // 0x38
        bool bOptimized{}; // 0x48
        bool bShowBoneList{}; // 0x49
        uint8 padding_2[0x6]{}; // 0x4A

        // Functions.
    };


}
