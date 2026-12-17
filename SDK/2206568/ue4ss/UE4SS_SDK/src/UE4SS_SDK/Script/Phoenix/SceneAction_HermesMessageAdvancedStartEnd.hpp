#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HermesMessageAdvancedDynamicPayload.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_HermesMessageAdvanced.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_HermesMessageAdvancedStartEnd : public WSDK::USceneAction_HermesMessageAdvanced
    {
    public:
        // Properties.
        FName StartMessage{}; // 0x88
        FHermesMessageAdvancedDynamicPayload StartData{}; // 0x90
        FName EndMessage{}; // 0xA8
        FHermesMessageAdvancedDynamicPayload EndData{}; // 0xB0

        // Functions.
    };


}
