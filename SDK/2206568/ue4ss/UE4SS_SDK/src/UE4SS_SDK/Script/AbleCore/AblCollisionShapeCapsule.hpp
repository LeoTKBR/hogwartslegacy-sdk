#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCollisionShape.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionShapeCapsule : public WSDK::UAblCollisionShape
    {
    public:
        // Properties.
        float m_Height{}; // 0x58
        float m_radius{}; // 0x5C

        // Functions.
    };


}
