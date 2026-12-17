#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NiagraPoserParticleQuery.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagraPoserSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FNiagraPoserSetup& operator=(const FNiagraPoserSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x0
        TArray<FName> OnlyAnimateBones{}; // 0x8
        TArray<FName> DoNotAnimateBones{}; // 0x18
        UNiagaraSystem* NiagaraSystem{}; // 0x28
        FString UseSpecificEmitter{}; // 0x30
        FNiagraPoserParticleQuery ParticleQuery{}; // 0x40
        float InitialDelay{}; // 0x5C
        float LerpTime{}; // 0x60
        bool bApplyAlphabetically{}; // 0x64
        bool bHideUndrivenBones{}; // 0x65
        bool bOnlyAnimateBones{}; // 0x66
        bool bDoNotAnimateBones{}; // 0x67

        // Functions.
    };


}
