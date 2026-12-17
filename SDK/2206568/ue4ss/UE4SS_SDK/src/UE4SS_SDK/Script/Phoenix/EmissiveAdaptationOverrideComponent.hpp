#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEmissiveAdaptationOverrideState.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEmissiveAdaptationOverrideComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        float BlendInTime{}; // 0xD8
        float SustainTime{}; // 0xDC
        float BlendOutTime{}; // 0xE0
        float Priority{}; // 0xE4
        bool bInfiniteSustain{}; // 0xE8
        bool bAutoStart{}; // 0xE9
        bool bUsePriority{}; // 0xEA
        uint8 padding_2[0x1]{}; // 0xEB
        float StateStartTime{}; // 0xEC
        EEmissiveAdaptationOverrideState State{}; // 0xF0
        bool bRegisteredAdaptationInterface{}; // 0xF1
        uint8 padding_3[0x6]{}; // 0xF2

        // Functions.
        void SetState(EEmissiveAdaptationOverrideState NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EmissiveAdaptationOverrideComponent:SetState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EEmissiveAdaptationOverrideState, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EmissiveAdaptationOverrideComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void GetState(EEmissiveAdaptationOverrideState& CurrentState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EmissiveAdaptationOverrideComponent:GetState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentState, EEmissiveAdaptationOverrideState, 0x0)
        }
    };


}
