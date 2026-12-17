#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACrowdTest : public WSDK::AActor
    {
    public:
        // Properties.
        FName m_targetTag{}; // 0x248
        float m_minDesiredSpeed{}; // 0x250
        float m_maxDesiredSpeed{}; // 0x254
        uint32 m_spawnCount{}; // 0x258
        uint32 m_arrivedCount{}; // 0x25C
        uint8 padding_1[0x40]{}; // 0x260

        // Functions.
    };


}
