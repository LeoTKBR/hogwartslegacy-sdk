#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigGroup.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneGroup_SanctuaryIdentity : public WSDK::UTimeRigGroup
    {
    public:
        // Properties.
        ESanctuaryIdentity Identity{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
        void OnIdentityChanged(ESanctuaryIdentity OldIdentity, ESanctuaryIdentity NewIdentity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneGroup_SanctuaryIdentity:OnIdentityChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(OldIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewIdentity, ESanctuaryIdentity, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
