#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverAttachSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraMaterialDriverSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNiagaraMaterialDriverSetup& operator=(const FNiagaraMaterialDriverSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x0
        TSoftObjectPtr<UNiagaraSystem> NiagaraSystemAsset{}; // 0x8
        FName UseSpecificEmitter{}; // 0x30
        TArray<FNiagaraMaterialDriverParameter> Parameters{}; // 0x38
        int32 MaxParameterParticles{}; // 0x48
        FNiagaraMaterialDriverAttachSetup Attach{}; // 0x4C
        bool bAutoDestroy{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D
        float InitialDelay{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}
