#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_StrafeUpperBody : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        FName HipBoneName{}; // 0x28
        FVector HipForwardLocal{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
