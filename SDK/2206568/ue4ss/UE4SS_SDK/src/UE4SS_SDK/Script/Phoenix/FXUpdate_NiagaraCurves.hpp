#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <UE4SS_SDK/Script/Phoenix/UpdateNiagaraFXColorCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/UpdateNiagaraFXFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_NiagaraCurves : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        TArray<FUpdateNiagaraFXFloatCurve> FloatCurves{}; // 0x80
        TArray<FUpdateNiagaraFXColorCurve> ColorCurves{}; // 0x90

        // Functions.
    };


}
