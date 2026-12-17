#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilityTrackedErrorType.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/OptionActorIsTrackedErrorReported_Base.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionActorIsTrackedErrorReported : public WSDK::UOptionActorIsTrackedErrorReported_Base
    {
    public:
        // Properties.
        bool bUseName{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName ErrorName{}; // 0x34
        bool bUseType{}; // 0x3C
        EUtilityTrackedErrorType ErrorType{}; // 0x3D
        uint8 padding_2[0x2]{}; // 0x3E

        // Functions.
    };


}
