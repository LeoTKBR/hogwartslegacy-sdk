#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjection.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjectionParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjectionResults.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterBoneProjectionState.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleBoneInfoCache.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UCharacterBoneProjector : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FCharacterBoneProjection> Projections{}; // 0x28
        TArray<FCharacterBoneProjectionState> ProjectionStates{}; // 0x38
        FCharacterBoneProjectionParams ProjectionParams{}; // 0x48
        FCharacterBoneProjectionResults ProjectionResults{}; // 0x4C
        FSimpleBoneInfoCache BoneCache{}; // 0xA0
        bool bStatesInitialized{}; // 0x100
        uint8 padding_1[0x7]{}; // 0x101

        // Functions.
        void Update(AActor* Owner, float dt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterBoneProjector:Update", 12)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(dt, float, 0x8)
            UE_CALL_FUNCTION()
        }
        bool StatesInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterBoneProjector:StatesInitialized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InitializeState(AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterBoneProjector:InitializeState", 9)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
