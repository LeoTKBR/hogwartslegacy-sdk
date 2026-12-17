#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMultiFX2_Base;

    // Super Size: 0x7F0
    // Size: 0x810 (unaligned: 0x810, alignment: 0x8)
    class RC_UE4SS_SDK_API ADeathlyHallowsCloakTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        UMaterialInterface* DisillusionmentMat{}; // 0x7F0
        TArray<UMultiFX2_Base*> DisillusionmentFX2{}; // 0x7F8
        bool bSlowWalk{}; // 0x808
        uint8 padding_1[0x7]{}; // 0x809

        // Functions.
        void OnDisillusionmentStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DeathlyHallowsCloakTool:OnDisillusionmentStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisillusionmentEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DeathlyHallowsCloakTool:OnDisillusionmentEnd", 0)
            UE_CALL_FUNCTION()
        }
        void CasterHealthZero(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DeathlyHallowsCloakTool:CasterHealthZero", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
