#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>

namespace WSDK
{
    class UParticleSystem;
    class UParticleSystemComponent;
    class UShadowSprintData;

    // Super Size: 0x110
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShadowSprintMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        int32 MaxSimulationIterations{}; // 0x110
        float MaxSimulationTimeStep{}; // 0x114
        UShadowSprintData* ShadowSprintData{}; // 0x118
        UParticleSystem* BroomTrailEmitter{}; // 0x120
        UParticleSystemComponent* BroomTrailEmitterSystemComponent{}; // 0x128
        bool bClearAccumulatedForces{}; // 0x130
        bool bOnGround{}; // 0x131
        uint8 padding_1[0x2]{}; // 0x132
        float CurrentPitch{}; // 0x134
        uint8 padding_2[0x1A0]{}; // 0x138

        // Functions.
        void SetVerticalImpulse(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ShadowSprintMovementComponent:SetVerticalImpulse", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
