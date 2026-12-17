#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockCollisionParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockMemberInitialState.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalities.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParametersAdjustable.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParametersAdjustableBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMeshComponent;
    class UParticleSystemComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x5B8 (unaligned: 0x5B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlockingActor : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* Leader{}; // 0x248
        FFlockingParameters FlockingParams{}; // 0x250
        bool bEnableCollisions{}; // 0x2B8
        uint8 padding_1[0x3]{}; // 0x2B9
        FFlockCollisionParameters CollisionParams{}; // 0x2BC
        bool bEnableFlocking{}; // 0x2D0
        uint8 padding_2[0x3]{}; // 0x2D1
        float FlockingStrength{}; // 0x2D4
        TArray<FFlockMemberInitialState> FlockInitialStates{}; // 0x2D8
        bool bEnablePersonalities{}; // 0x2E8
        uint8 padding_3[0x7]{}; // 0x2E9
        FFlockPersonalities Personalities{}; // 0x2F0
        TArray<UMeshComponent*> FlockMemberMeshes{}; // 0x470
        TArray<UParticleSystemComponent*> FlockMemberParticleSystems{}; // 0x480
        uint8 padding_4[0x58]{}; // 0x490
        FFlockingParametersAdjustableBlend BlendFlockingParameters{}; // 0x4E8
        FVector LastLeaderPos{}; // 0x5A8
        uint8 padding_5[0x4]{}; // 0x5B4

        // Functions.
        void SetFlockingStrength(float Strength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:SetFlockingStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdjustableParameters(FFlockingParametersAdjustable Parameters, float BlendTimeSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:SetAdjustableParameters", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.Follow, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.FollowLag, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.AwayDamping, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.MinFollowDistance, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.MaxFollowDistance, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Parameters.bEnforceMaxFollowDistance, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.Separation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.SeparationDistance, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.Alignment, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.Cohesion, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Parameters.bEnforceMaxSpeed, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.MaxSpeed, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.VelocityDamping, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FAlignToVelocity, Parameters.AlignSettings, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Parameters.bAlign, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.LocalSpace, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Parameters.bUseDynamicLeader, 0x0, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.SwitchDynamicLeaderTimeMin, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.SwitchDynamicLeaderTimeMax, 0x0, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Parameters.StrengthMod, 0x0, 0x58)
            UE_COPY_PROPERTY_CUSTOM(BlendTimeSeconds, float, 0x5C)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:Reset", 0)
            UE_CALL_FUNCTION()
        }
        static FFlockingParametersAdjustable LerpFlockingParameters(FFlockingParametersAdjustable A, FFlockingParametersAdjustable b, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:LerpFlockingParameters", 280)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FlockingActor")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Follow, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.FollowLag, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.AwayDamping, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.MinFollowDistance, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.MaxFollowDistance, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, A.bEnforceMaxFollowDistance, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Separation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.SeparationDistance, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Alignment, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Cohesion, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, A.bEnforceMaxSpeed, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.MaxSpeed, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.VelocityDamping, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FAlignToVelocity, A.AlignSettings, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, A.bAlign, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.LocalSpace, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, A.bUseDynamicLeader, 0x0, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.SwitchDynamicLeaderTimeMin, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.SwitchDynamicLeaderTimeMax, 0x0, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.StrengthMod, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Follow, 0x5C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.FollowLag, 0x5C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.AwayDamping, 0x5C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.MinFollowDistance, 0x5C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.MaxFollowDistance, 0x5C, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, b.bEnforceMaxFollowDistance, 0x5C, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Separation, 0x5C, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.SeparationDistance, 0x5C, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Alignment, 0x5C, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Cohesion, 0x5C, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, b.bEnforceMaxSpeed, 0x5C, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.MaxSpeed, 0x5C, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.VelocityDamping, 0x5C, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FAlignToVelocity, b.AlignSettings, 0x5C, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, b.bAlign, 0x5C, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.LocalSpace, 0x5C, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, b.bUseDynamicLeader, 0x5C, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.SwitchDynamicLeaderTimeMin, 0x5C, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.SwitchDynamicLeaderTimeMax, 0x5C, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.StrengthMod, 0x5C, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFlockingParametersAdjustable, 0xBC)
        }
        void GetAdjustableParameters(FFlockingParametersAdjustable& Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:GetAdjustableParameters", 92)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FFlockingParametersAdjustable, 0x0)
        }
        void Generate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlockingActor:Generate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
