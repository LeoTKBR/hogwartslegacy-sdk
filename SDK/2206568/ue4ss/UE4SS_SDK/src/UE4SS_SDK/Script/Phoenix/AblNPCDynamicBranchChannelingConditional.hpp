#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblChannelingBase.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPCDynamicBranchChannelingConditional : public WSDK::UAblChannelingBase
    {
    public:
        // Properties.
        bool m_CopyTargetsOnBranch{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        FAlphaBlend m_TransitionBlend{}; // 0x38
        EEnemy_Ability AbilityState{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69

        // Functions.
    };


}
