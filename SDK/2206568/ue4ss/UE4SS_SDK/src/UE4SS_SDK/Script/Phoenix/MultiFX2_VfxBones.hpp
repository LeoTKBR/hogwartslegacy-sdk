#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_Vfx.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_VfxBones : public WSDK::UMultiFX2_Vfx
    {
    public:
        // Properties.
        int32 MaxBoneFX{}; // 0x78
        bool bRandomBone{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        TArray<FName> BoneList{}; // 0x80

        // Functions.
    };


}
