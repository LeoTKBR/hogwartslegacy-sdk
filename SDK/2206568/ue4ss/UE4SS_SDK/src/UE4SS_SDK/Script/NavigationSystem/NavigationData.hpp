#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavDataConfig.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ERuntimeGenerationType.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/SupportedAreaData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationData : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        UPrimitiveComponent* RenderingComp{}; // 0x250
        FNavDataConfig NavDataConfig{}; // 0x258
        uint8 bEnableDrawing : 1{}; // 0x2D0 (0x1)
        uint8 bForceRebuildOnLoad : 1{}; // 0x2D0 (0x2)
        uint8 bAutoDestroyWhenNoNavigation : 1{}; // 0x2D0 (0x4)
        uint8 bCanBeMainNavData : 1{}; // 0x2D0 (0x8)
        uint8 bCanSpawnOnRebuild : 1{}; // 0x2D0 (0x10)
        uint8 bRebuildAtRuntime : 1{}; // 0x2D0 (0x20)
        uint8 padding_2 : 1{}; // 0x2D0 (0x40)
        uint8 padding_3 : 1{}; // 0x2D0 (0x80)
        uint8 padding_4[0x3]{}; // 0x2D1
        ERuntimeGenerationType RuntimeGeneration{}; // 0x2D4
        uint8 padding_5[0x3]{}; // 0x2D5
        float ObservedPathsTickInterval{}; // 0x2D8
        uint32 DataVersion{}; // 0x2DC
        uint8 padding_6[0x108]{}; // 0x2E0
        TArray<FSupportedAreaData> SupportedAreas{}; // 0x3E8
        uint8 padding_7[0x58]{}; // 0x3F8

        // Functions.
    };


}
