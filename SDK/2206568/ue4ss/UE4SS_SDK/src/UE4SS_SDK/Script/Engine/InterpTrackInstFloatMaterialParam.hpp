#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveMaterialRef.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInterpTrackFloatMaterialParam;
    class UMaterialInstanceDynamic;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstFloatMaterialParam : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        TArray<UMaterialInstanceDynamic*> MaterialInstances{}; // 0x28
        TArray<float> ResetFloats{}; // 0x38
        TArray<FPrimitiveMaterialRef> PrimitiveMaterialRefs{}; // 0x48
        UInterpTrackFloatMaterialParam* InstancedTrack{}; // 0x58

        // Functions.
    };


}
