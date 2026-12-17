#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AConvergeTest : public WSDK::AActor
    {
    public:
        // Properties.
        FName m_convergeTag1{}; // 0x248
        FName m_convergeTag2{}; // 0x250
        float m_radius{}; // 0x258
        float m_desiredSpeed{}; // 0x25C
        uint32 m_pathCount{}; // 0x260
        bool m_opposing{}; // 0x264
        uint8 padding_1[0x33]{}; // 0x265

        // Functions.
    };


}
