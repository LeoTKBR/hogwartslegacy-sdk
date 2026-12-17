#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutActions.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerCognitionStimuliTest.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerCognitionStimuliTestAnyCalloutAction : public WSDK::UFXAutoTriggerCognitionStimuliTest
    {
    public:
        // Properties.
        TArray<ECalloutActions> CalloutActions{}; // 0x28

        // Functions.
    };


}
