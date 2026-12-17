#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapFXBase.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapFXChain : public WSDK::UMapFXBase
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x30

        // Functions.
        void OnFinished(UNiagaraComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFXChain:OnFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FXTimerCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFXChain:FXTimerCallback", 0)
            UE_CALL_FUNCTION()
        }
    };


}
