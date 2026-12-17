#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AARActor;
    class UARComponent;
    class UARTrackedGeometry;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTrackedGeometryGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTrackedGeometryGroup& operator=(const FTrackedGeometryGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AARActor* ARActor{}; // 0x0
        UARComponent* ARComponent{}; // 0x8
        UARTrackedGeometry* TrackedGeometry{}; // 0x10

        // Functions.
    };


}
