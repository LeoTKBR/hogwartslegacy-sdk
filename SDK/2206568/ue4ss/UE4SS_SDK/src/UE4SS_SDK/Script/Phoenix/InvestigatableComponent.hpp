#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInvestigatableComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        int32 totalInvestigations{}; // 0xD8
        uint8 padding_2[0xC]{}; // 0xDC

        // Functions.
        bool GetInvestigatable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InvestigatableComponent:GetInvestigatable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
