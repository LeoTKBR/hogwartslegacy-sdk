#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/ELerpVolumesTagValueMode.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantBase.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTagEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesTag : public WSDK::FLerpVolumesInterpolantBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLerpVolumesTag& operator=(const FLerpVolumesTag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLerpVolumesTagEntry DefaultValue{}; // 0x10
        float AlphaTransition{}; // 0x28
        bool bForceFullHistory{}; // 0x2C
        bool bOnlySetDefaultWWiseRTPCIfNotEmpty{}; // 0x2D
        uint8 padding_1[0x2]{}; // 0x2E
        TArray<FLerpVolumesTagEntry> History{}; // 0x30
        ELerpVolumesTagValueMode DefaultValueMode{}; // 0x40
        ELerpVolumesTagValueMode RTPCValueMode{}; // 0x41
        ELerpVolumesTagValueMode HermesValueMode{}; // 0x42
        uint8 padding_2[0x5]{}; // 0x43

        // Functions.
    };


}
