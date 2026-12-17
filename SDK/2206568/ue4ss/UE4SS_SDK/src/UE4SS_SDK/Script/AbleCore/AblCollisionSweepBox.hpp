#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCollisionSweepShape.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionSweepBox : public WSDK::UAblCollisionSweepShape
    {
    public:
        // Properties.
        FVector m_HalfExtents{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
