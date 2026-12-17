#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/CrowdManagerBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialDisplayManager : public WSDK::UCrowdManagerBase
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x28
        float m_lookAheadTime{}; // 0x70
        float m_borderLookAheadTime{}; // 0x74
        bool m_logConstraintAllocation{}; // 0x78
        bool m_logAgentPairs{}; // 0x79
        bool m_enableAgentSelection{}; // 0x7A
        bool m_drawVelocityObstacles{}; // 0x7B
        bool m_drawOptimalConstraints{}; // 0x7C
        bool m_drawPenetratingConstraints{}; // 0x7D
        uint8 padding_2[0x2]{}; // 0x7E
        uint32 m_debugFrameCount{}; // 0x80
        int32 m_debugFrameOffset{}; // 0x84

        // Functions.
    };


}
