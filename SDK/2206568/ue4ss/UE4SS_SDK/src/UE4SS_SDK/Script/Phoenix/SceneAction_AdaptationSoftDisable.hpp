#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESceneActionAdaptationSoftDisableMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_Adaptation.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AdaptationSoftDisable : public WSDK::USceneAction_Adaptation
    {
    public:
        // Properties.
        int32 Affects{}; // 0x98
        ESceneActionAdaptationSoftDisableMethod Method{}; // 0x9C
        bool bIncludeBias{}; // 0x9D
        uint8 padding_1[0x2]{}; // 0x9E

        // Functions.
    };


}
