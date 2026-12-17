#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConsoleVariableScalarCurve : public WSDK::USceneAction_ConsoleBase
    {
    public:
        // Properties.
        FName Variable{}; // 0x88
        FRuntimeFloatCurve Curve{}; // 0x90
        bool bStretchToDuration{}; // 0x118
        bool bInShippingToo{}; // 0x119
        uint8 padding_1[0x6]{}; // 0x11A

        // Functions.
    };


}
