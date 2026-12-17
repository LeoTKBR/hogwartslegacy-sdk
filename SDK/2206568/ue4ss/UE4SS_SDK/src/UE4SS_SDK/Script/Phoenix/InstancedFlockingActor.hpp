#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockCollisionParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockGenerationParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockMemberInitialConditions.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockMemberInitialState.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalities.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingFadeParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParametersAdjustable.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParametersAdjustableBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x248
    // Size: 0x6C0 (unaligned: 0x6C0, alignment: 0x10)
    class RC_UE4SS_SDK_API AInstancedFlockingActor : public WSDK::AActor
    {
    public:
        // Properties.
        UInstancedStaticMeshComponent* FlockMeshes{}; // 0x248
        FFlockingParameters FlockingParams{}; // 0x250
        bool bEnableCollisions{}; // 0x2B8
        uint8 padding_1[0x3]{}; // 0x2B9
        FFlockCollisionParameters CollisionParams{}; // 0x2BC
        bool bEnableFlocking{}; // 0x2D0
        uint8 padding_2[0x3]{}; // 0x2D1
        float FlockingStrength{}; // 0x2D4
        uint8 padding_3[0x8]{}; // 0x2D8
        FFlockGenerationParameters FlockGenerationParams{}; // 0x2E0
        FFlockMemberInitialConditions FlockInitialConditions{}; // 0x350
        uint8 padding_4[0x4]{}; // 0x37C
        TArray<FFlockMemberInitialState> FlockInitialStates{}; // 0x380
        FFlockingFadeParameters FadeParameters{}; // 0x390
        bool bFlockFade{}; // 0x3C4
        bool bEnablePersonalities{}; // 0x3C5
        uint8 padding_5[0x2]{}; // 0x3C6
        FFlockPersonalities Personalities{}; // 0x3C8
        uint8 padding_6[0x88]{}; // 0x548
        FFlockingParametersAdjustableBlend BlendFlockingParameters{}; // 0x5D0
        FVector LastFollowPos{}; // 0x690
        float Age{}; // 0x69C
        float FlockFadeRadius{}; // 0x6A0
        FVector FlockFadeCenter{}; // 0x6A4
        UMaterialInterface* FlockOriginalMaterial{}; // 0x6B0
        UMaterialInstanceDynamic* FlockFadeMaterial{}; // 0x6B8

        // Functions.
        void StartFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:StartFade", 0)
            UE_CALL_FUNCTION()
        }
        void SetFlockingStrength(float Strength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:SetFlockingStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdjustableParameters(FFlockingParametersAdjustable Parameters, float BlendTimeSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:SetAdjustableParameters", 96)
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
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void GetAdjustableParameters(FFlockingParametersAdjustable& Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:GetAdjustableParameters", 92)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FFlockingParametersAdjustable, 0x0)
        }
        void Generate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedFlockingActor:Generate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
