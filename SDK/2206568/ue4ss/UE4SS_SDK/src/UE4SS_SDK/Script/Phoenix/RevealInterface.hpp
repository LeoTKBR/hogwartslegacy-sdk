#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IRevealInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool StartReveal(AActor* Instigator, bool ShowOccluded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevealInterface:StartReveal", 10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowOccluded, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void OnHiddenObjectRevealed(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevealInterface:OnHiddenObjectRevealed", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHiddenObjectHinted(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevealInterface:OnHiddenObjectHinted", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndReveal(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevealInterface:OnEndReveal", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBeginRevealFade(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevealInterface:OnBeginRevealFade", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
