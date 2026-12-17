#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellImpactComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.

        // Functions.
        void OnSpellImpact(AActor* Target, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellImpactComponent:OnSpellImpact", 248)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
    };


}
