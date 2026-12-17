#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSimplificationSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FName MeshReductionModuleName{}; // 0x38
        float wLevelLodExclusion_MinExtent{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
