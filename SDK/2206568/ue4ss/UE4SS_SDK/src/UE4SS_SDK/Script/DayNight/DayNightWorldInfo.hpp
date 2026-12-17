#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightEventSystem.hpp>
#include <UE4SS_SDK/Script/DayNight/SkyStateOverrides.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrides.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UDayNightLightControllerComponent;
    class UDayNightMasterComponent;
    class UEphemerisBasis;
    class UObject;

    // Super Size: 0x0
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightWorldInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x280;
        }

        FDayNightWorldInfo& operator=(const FDayNightWorldInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEphemerisBasis* LevelDefaultBasis{}; // 0x0
        UEphemerisBasis* ForceBasis{}; // 0x8
        UEphemerisBasis* OverrideBasis{}; // 0x10
        UDayNightMasterComponent* Master{}; // 0x18
        uint8 padding_1[0x18]{}; // 0x20
        TArray<TWeakObjectPtr<UObject>> DayNightOverrides{}; // 0x38
        TArray<TWeakObjectPtr<UObject>> BasisOverrides{}; // 0x48
        TSet<TWeakObjectPtr<UDayNightLightControllerComponent>> LightControllers{}; // 0x58
        FTimeOverrides TimeOverrides{}; // 0xA8
        FSkyStateOverrides SkyStateOverrides{}; // 0xB8
        FDayNightEventSystem EventSystem{}; // 0xC8
        bool bEventSystemReset{}; // 0x278
        bool bMissingComputeMasterTemplate{}; // 0x279
        uint8 padding_2[0x6]{}; // 0x27A

        // Functions.
    };


}
