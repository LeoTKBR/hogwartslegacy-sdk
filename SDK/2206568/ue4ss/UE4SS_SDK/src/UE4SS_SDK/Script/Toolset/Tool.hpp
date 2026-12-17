#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UToolEffectData;
    class UToolRecord;
    class UToolSetComponent;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATool : public WSDK::AActor
    {
    public:
        // Properties.
        bool bUseEffectsOnTool{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        float EffectsTimeIn{}; // 0x24C
        float EffectsTimeOut{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x254
        TArray<UToolEffectData*> ActivateEffects{}; // 0x258
        TArray<UToolEffectData*> DeactivateEffects{}; // 0x268
        FName AttachSocket{}; // 0x278
        UAkAudioEvent* EquipSfx{}; // 0x280
        UAkAudioEvent* UnequipSfx{}; // 0x288
        FBTCustomAction ToolEquipAction{}; // 0x290
        uint8 padding_3[0x44]{}; // 0x29C

        // Functions.
        AActor* GetUltimateOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:GetUltimateOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        UToolRecord* GetToolRecord()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:GetToolRecord", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UToolRecord*, 0x0)
        }
        UToolSetComponent* GetOurToolSetComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:GetOurToolSetComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UToolSetComponent*, 0x0)
        }
        void DeactivationFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:DeactivationFx", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivationComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:DeactivationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:BlueprintDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:BlueprintActivate", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.Tool:ActivateFx", 0)
            UE_CALL_FUNCTION()
        }
    };


}
