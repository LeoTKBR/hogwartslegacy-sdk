#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AMapLocationActor;
    class UMapLocation;
    class UMapMarkupComponent;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPathLocationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPathLocationData& operator=(const FPathLocationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMapMarkupComponent* Room{}; // 0x0
        UMapLocation* Floor{}; // 0x8
        UMapMarkupComponent* Stair{}; // 0x10
        UMapLocation* Primary{}; // 0x18
        AMapLocationActor* PrimaryStructureLocationActor{}; // 0x20
        FVector PathPoint{}; // 0x28
        bool bISinglePrimaryLocation{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
