#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UMultiFX2_Base;
    class UObjectStateInfo;

    // Super Size: 0xD0
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UStateEffectComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnEndEffect{}; // 0xD0
        uint8 padding_1[0x10]{}; // 0xE0
        UObjectStateInfo* ObjectStateInfo{}; // 0xF0
        AActor* Instigator{}; // 0xF8
        ASpellTool* SpellTool{}; // 0x100
        TArray<UMultiFX2_Base*> FX{}; // 0x108
        TArray<UMultiFX2_Base*> endFX{}; // 0x118
        TArray<UMultiFX2_Base*> BreakoutFX{}; // 0x128
        uint8 padding_2[0x60]{}; // 0x138

        // Functions.
        void SetDuration(float InDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StateEffectComponent:SetDuration", 4)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StateEffectComponent:ResetDuration", 0)
            UE_CALL_FUNCTION()
        }
        float GetRemainingTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StateEffectComponent:GetRemainingTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void EndEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StateEffectComponent:EndEffect", 0)
            UE_CALL_FUNCTION()
        }
    };


}
