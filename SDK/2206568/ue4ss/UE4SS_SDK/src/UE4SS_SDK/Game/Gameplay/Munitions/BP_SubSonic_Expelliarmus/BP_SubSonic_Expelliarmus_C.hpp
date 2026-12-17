#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_SubsonicSpell.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x538
    // Size: 0x548 (unaligned: 0x548, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SubSonic_Expelliarmus_C : public WSDK::AMunitionType_SubsonicSpell
    {
    public:
        // Properties.
        UNiagaraComponent* NiagaraProj{}; // 0x538
        USkeletalMeshComponent* SkeletalMesh{}; // 0x540

        // Functions.
    };


}
