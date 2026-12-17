#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLookAtTargetEvaluation_Bool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureLookAtTargetEvaluation_IsClass : public WSDK::UCreatureLookAtTargetEvaluation_Bool
    {
    public:
        // Properties.
        TSubclassOf<AActor> Class{}; // 0x30

        // Functions.
    };


}
