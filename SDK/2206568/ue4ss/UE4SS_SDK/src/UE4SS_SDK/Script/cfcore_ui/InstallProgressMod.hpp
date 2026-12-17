#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgress.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EInstallStatus.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/ScreenshotInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UTexture2D;
    class UTexture2DDynamic;
    class UWidget;

    // Super Size: 0x0
    // Size: 0x518 (unaligned: 0x518, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstallProgressMod
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x518;
        }

        FInstallProgressMod& operator=(const FInstallProgressMod& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FInstalledMod mod{}; // 0x0
        FLibraryProgress progress{}; // 0x440
        uint8 padding_1[0x1]{}; // 0x480
        EInstallStatus installStatus{}; // 0x481
        uint8 padding_2[0x6]{}; // 0x482
        UTexture2DDynamic* DynamicImage{}; // 0x488
        TMap<UTexture2D*, FText> ShowcaseImages{}; // 0x490
        FScreenshotInfo Screenshots_Info{}; // 0x4E0
        TArray<FCategory> Categories{}; // 0x500
        UWidget* ModSlotRef{}; // 0x510

        // Functions.
    };


}
