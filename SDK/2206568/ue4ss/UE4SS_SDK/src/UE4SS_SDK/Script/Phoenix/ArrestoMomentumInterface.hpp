#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;
    class UArrestoMomentumComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IArrestoMomentumInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnArrestoMomentumEnd(AActor* Instigator, UArrestoMomentumComponent* ArrestoMomentumComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ArrestoMomentumInterface:OnArrestoMomentumEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ArrestoMomentumComponent, UArrestoMomentumComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnArrestoMomentumBegin(AActor* Instigator, UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ArrestoMomentumInterface:OnArrestoMomentumBegin", 20)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ArrestoMomentumComponent, UArrestoMomentumComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x10)
            UE_CALL_FUNCTION()
        }
        bool DisallowArrestoMomentum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ArrestoMomentumInterface:DisallowArrestoMomentum", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
