#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoneParticleTracker.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoneSwarmGenerationParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoneSwarmerInitialConditions.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjectionParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UCharacterBoneProjector;
    class UInstancedStaticMeshComponent;
    class UParticleSystem;
    class USkinFXComponent;

    // Super Size: 0xD0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInstancedCharacterBoneSwarmComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UCharacterBoneProjector* Projector{}; // 0xD0
        FCharacterBoneProjectionParams ProjectionParams{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC
        FBoneSwarmGenerationParameters SwarmGenerationParams{}; // 0xE0
        FBoneSwarmerInitialConditions SwarmInitialConditions{}; // 0xF0
        uint8 padding_2[0x4]{}; // 0x144
        TSubclassOf<ASkinFXDefinition> SkinEffect{}; // 0x148
        FName ParamProjectionsCenterRadius{}; // 0x150
        FName ParamProjectionsMin{}; // 0x158
        FName ParamProjectionsMax{}; // 0x160
        FName ParamTotalProjectionsCenterRadius{}; // 0x168
        FName ParamActorCenterRadius{}; // 0x170
        bool bParamProjectionsCenterRadius{}; // 0x178
        bool bParamProjectionsMin{}; // 0x179
        bool bParamProjectionsMax{}; // 0x17A
        bool bParamTotalProjectionsCenterRadius{}; // 0x17B
        bool bParamActorCenterRadius{}; // 0x17C
        uint8 padding_3[0x3]{}; // 0x17D
        UParticleSystem* OnFirstBoneTouch{}; // 0x180
        TArray<FName> OnFirstBoneTouchIgnoreBones{}; // 0x188
        UParticleSystem* OnPoof{}; // 0x198
        int32 PoofLimitParticles{}; // 0x1A0
        bool bPoofLimitParticles{}; // 0x1A4
        bool bDisableMotionBlur{}; // 0x1A5
        uint8 padding_4[0x2]{}; // 0x1A6
        int32 NextUnhide{}; // 0x1A8
        uint8 padding_5[0x4]{}; // 0x1AC
        UInstancedStaticMeshComponent* SwarmMeshes{}; // 0x1B0
        FBoneParticleTracker BoneParticles{}; // 0x1B8
        USkinFXComponent* SkinFXComponent{}; // 0x1C8
        bool bDebugDraw{}; // 0x1D0
        bool bDebugBounds{}; // 0x1D1
        bool bDebugProjectionResults{}; // 0x1D2
        uint8 padding_6[0x5]{}; // 0x1D3

        // Functions.
        void UnhideNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:UnhideNext", 0)
            UE_CALL_FUNCTION()
        }
        void UnhideAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:UnhideAll", 0)
            UE_CALL_FUNCTION()
        }
        int32 UnHide(int32 howMany)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:UnHide", 8)
            UE_COPY_PROPERTY_CUSTOM(howMany, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        int32 RemainingHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:RemainingHidden", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void Poof()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:Poof", 0)
            UE_CALL_FUNCTION()
        }
        void KillAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedCharacterBoneSwarmComponent:KillAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
