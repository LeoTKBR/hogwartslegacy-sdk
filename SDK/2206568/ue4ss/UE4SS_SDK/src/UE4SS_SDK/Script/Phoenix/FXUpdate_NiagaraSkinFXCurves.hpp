#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <UE4SS_SDK/Script/Phoenix/UpdateNiagaraSkinFXColorCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/UpdateNiagaraSkinFXFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x80
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_NiagaraSkinFXCurves : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        TArray<FUpdateNiagaraSkinFXFloatCurve> FloatCurves{}; // 0x80
        TArray<FUpdateNiagaraSkinFXColorCurve> ColorCurves{}; // 0x90
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0xA0

        // Functions.
    };


}
