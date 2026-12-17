#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXSystemComponent;
    class UNiagaraSystem;

    // Super Size: 0x38
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UAnimNotify_PlayNiagaraEffect : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        UNiagaraSystem* Template{}; // 0x38
        FVector LocationOffset{}; // 0x40
        FRotator RotationOffset{}; // 0x4C
        FVector Scale{}; // 0x58
        bool bAbsoluteScale{}; // 0x64
        uint8 padding_1[0x1B]{}; // 0x65
        uint8 Attached : 1{}; // 0x80 (0x1)
        uint8 padding_2 : 1{}; // 0x80 (0x2)
        uint8 padding_3 : 1{}; // 0x80 (0x4)
        uint8 padding_4 : 1{}; // 0x80 (0x8)
        uint8 padding_5 : 1{}; // 0x80 (0x10)
        uint8 padding_6 : 1{}; // 0x80 (0x20)
        uint8 padding_7 : 1{}; // 0x80 (0x40)
        uint8 padding_8 : 1{}; // 0x80 (0x80)
        uint8 padding_9[0x3]{}; // 0x81
        FName SocketName{}; // 0x84
        bool bApplyOwnerTimeScale{}; // 0x8C
        uint8 padding_10[0x3]{}; // 0x8D
        float CustomTimeDilation{}; // 0x90
        uint8 padding_11[0xC]{}; // 0x94

        // Functions.
        UFXSystemComponent* GetSpawnedEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraAnimNotifies.AnimNotify_PlayNiagaraEffect:GetSpawnedEffect", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFXSystemComponent*, 0x0)
        }
    };


}
