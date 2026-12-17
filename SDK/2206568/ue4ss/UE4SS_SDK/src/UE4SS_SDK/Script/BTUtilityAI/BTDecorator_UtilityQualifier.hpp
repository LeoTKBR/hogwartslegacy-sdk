#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/ConsiderationWithDisplayName.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UQualifierOptions;
    class UQualifierTask;

    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_UtilityQualifier : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x68
        FName ActionName{}; // 0x70
        TArray<FConsiderationWithDisplayName> Considerations{}; // 0x78
        UQualifierOptions* QualifierOptions{}; // 0x88
        TArray<FConsiderationWithDisplayName> OptionConsiderations{}; // 0x90
        TArray<UQualifierTask*> QualifierTasks{}; // 0xA0
        bool bRestartTreeOnOptionChange{}; // 0xB0
        uint8 padding_2[0x2F]{}; // 0xB1

        // Functions.
    };


}
