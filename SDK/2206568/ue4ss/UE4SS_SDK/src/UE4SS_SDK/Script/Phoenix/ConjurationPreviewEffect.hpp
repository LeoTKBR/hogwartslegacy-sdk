#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConjurationSpawnState.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AConjurationPreviewEffect : public WSDK::AActor
    {
    public:
        // Properties.
        float SpawnTimeLimit{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C
        AActor* TargetPreviewActor{}; // 0x250
        EConjurationSpawnState SpawnState{}; // 0x258
        uint8 padding_2[0x7]{}; // 0x259

        // Functions.
        void UpdateFXBlueprint(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:UpdateFXBlueprint", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndSpawnOutBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnEndSpawnOutBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndSpawnInBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnEndSpawnInBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndSpawnedBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnEndSpawnedBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginSpawnOutBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnBeginSpawnOutBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginSpawnInBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnBeginSpawnInBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginSpawnedBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:OnBeginSpawnedBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:InitializeBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        float GetSpawnPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationPreviewEffect:GetSpawnPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
