#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectPriority.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectSwapType.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectTimeSource.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelope.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXColor.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXColorCurve.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXFunctionMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXNoiseFunctionMod.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXScalar.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXScalarCurve.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocket.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketLerp.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXStandardParams.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXStandardParamsInitial.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSubTypeProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXTexture.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialSwapMeshState;
    class UObject;
    class USkinFXEventTrigger;
    class USkinFXParameterDriver;

    // Super Size: 0x248
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASkinFXDefinition : public WSDK::AActor
    {
    public:
        // Properties.
        ESkinFXEffectPriority Priority{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        FName MaterialSuffixOverride{}; // 0x24C
        FSkinFXSubTypeProperty MaterialSubTypeOverride{}; // 0x254
        ESkinFXEffectSwapType SwapType{}; // 0x25C
        uint8 padding_2[0x3]{}; // 0x25D
        TSoftObjectPtr<UMaterialInterface> OverrideMaterial{}; // 0x260
        FMaterialSwapRules DefaultSwapRules{}; // 0x288
        TArray<UMaterialSwapMeshState*> DefaultMeshStates{}; // 0x368
        FSkinFXASREnvelope ASREnvelope{}; // 0x378
        uint8 padding_3[0x4]{}; // 0x3A4
        TArray<USkinFXEventTrigger*> EventTriggers{}; // 0x3A8
        TArray<FSkinFXScalar> Scalars{}; // 0x3B8
        TArray<FSkinFXScalarCurve> ScalarCurves{}; // 0x3C8
        TArray<FSkinFXColor> Colors{}; // 0x3D8
        TArray<FSkinFXColorCurve> ColorCurves{}; // 0x3E8
        TArray<FSkinFXSocket> Sockets{}; // 0x3F8
        TArray<FSkinFXSocketLerp> LerpSockets{}; // 0x408
        TArray<FSkinFXTexture> Textures{}; // 0x418
        TArray<USkinFXParameterDriver*> Drivers{}; // 0x428
        TArray<FSkinFXFunctionMod> FunctionMods{}; // 0x438
        TArray<FSkinFXNoiseFunctionMod> NoiseFunctionMods{}; // 0x448
        FNiagaraMaterialDriverSetup NiagaraParameters{}; // 0x458
        FSkinFXStandardParamsInitial StandardParamsStartOnly{}; // 0x4D0
        FSkinFXStandardParams StandardParamsEveryFrame{}; // 0x530
        TArray<TSoftObjectPtr<UObject>> ExtraPreloads{}; // 0x5A8
        bool bAllowInBackground{}; // 0x5B8
        ESkinFXEffectTimeSource TimeSource{}; // 0x5B9
        bool bDestroyActorWhenDone{}; // 0x5BA
        bool bFullRetriggerOnRestart{}; // 0x5BB
        bool bShowSwapErrors{}; // 0x5BC
        uint8 padding_4[0x3]{}; // 0x5BD

        // Functions.
    };


}
