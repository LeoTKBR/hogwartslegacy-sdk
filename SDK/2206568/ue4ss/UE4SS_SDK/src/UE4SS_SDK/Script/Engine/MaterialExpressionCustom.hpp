#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CustomDefine.hpp>
#include <UE4SS_SDK/Script/Engine/CustomInput.hpp>
#include <UE4SS_SDK/Script/Engine/CustomOutput.hpp>
#include <UE4SS_SDK/Script/Engine/ECustomMaterialOutputType.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionCustom : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FString code{}; // 0x40
        TEnumAsByte<ECustomMaterialOutputType> OutputType{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        FString Description{}; // 0x58
        TArray<FCustomInput> Inputs{}; // 0x68
        TArray<FCustomOutput> AdditionalOutputs{}; // 0x78
        TArray<FCustomDefine> AdditionalDefines{}; // 0x88
        TArray<FString> IncludeFilePaths{}; // 0x98

        // Functions.
    };


}
