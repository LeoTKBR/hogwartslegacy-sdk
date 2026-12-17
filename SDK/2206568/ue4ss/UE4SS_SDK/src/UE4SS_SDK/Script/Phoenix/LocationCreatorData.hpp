#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ADynamicObjectVolume;
    class AStation;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocationCreatorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FLocationCreatorData& operator=(const FLocationCreatorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDbSingleColumnInfo LocationID{}; // 0x0
        FString LocationSchedule{}; // 0x88
        AStation* LocationStation{}; // 0x98
        TArray<ADynamicObjectVolume*> LocationSpawners{}; // 0xA0

        // Functions.
    };


}
