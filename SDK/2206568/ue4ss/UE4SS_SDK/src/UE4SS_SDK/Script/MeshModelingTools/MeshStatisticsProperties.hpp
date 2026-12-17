#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshStatisticsProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        FString Mesh{}; // 0x60
        FString UV{}; // 0x70
        FString Attributes{}; // 0x80

        // Functions.
    };


}
