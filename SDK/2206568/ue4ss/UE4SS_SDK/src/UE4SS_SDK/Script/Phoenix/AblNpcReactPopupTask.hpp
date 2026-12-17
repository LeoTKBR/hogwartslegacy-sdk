#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblNpcPopupTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcReactPopupTaskType.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcReactPopupTask : public WSDK::UAblNpcPopupTask
    {
    public:
        // Properties.
        bool bUseReactionPopupType{}; // 0xC0
        EAblNpcReactPopupTaskType ReactPopupType{}; // 0xC1
        bool bInvertReactPopupTypeDirection{}; // 0xC2
        bool bConvertReactPopupTypeDirectionTo2D{}; // 0xC3
        bool bUseReactionVelocityIfSendTargetExists{}; // 0xC4
        bool bUseReactionDataMagnitude{}; // 0xC5
        bool bModifyGravityAtReactionEnd{}; // 0xC6
        uint8 padding_1[0x1]{}; // 0xC7
        float GravityScaleAtReactionEnd{}; // 0xC8
        uint8 padding_2[0x4]{}; // 0xCC

        // Functions.
    };


}
