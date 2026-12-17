#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/AlignToVelocity.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpringFollowComponentSettings.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API USpringFollowComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FSpringFollowComponentSettings Settings{}; // 0x218
        bool bAlignToVelocity{}; // 0x23C
        uint8 padding_1[0x3]{}; // 0x23D
        FAlignToVelocity AlignToVelocity{}; // 0x240
        bool bSpringActive{}; // 0x250
        uint8 padding_2[0xF]{}; // 0x251

        // Functions.
        void ResetPhysics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpringFollowComponent:ResetPhysics", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveChildOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpringFollowComponent:RemoveChildOffset", 0)
            UE_CALL_FUNCTION()
        }
    };


}
