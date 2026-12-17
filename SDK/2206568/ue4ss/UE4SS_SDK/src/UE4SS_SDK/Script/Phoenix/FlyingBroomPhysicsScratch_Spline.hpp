#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomPhysicsScratch.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UFlyingBroomPhysics_Spline;
    class USplineComponent;

    // Super Size: 0x30
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UFlyingBroomPhysicsScratch_Spline : public WSDK::UFlyingBroomPhysicsScratch
    {
    public:
        // Properties.
        UFlyingBroomPhysics_Spline* PhysicsData{}; // 0x30
        TWeakObjectPtr<USplineComponent> SplineComponent{}; // 0x38
        uint8 padding_1[0xC0]{}; // 0x40

        // Functions.
    };


}
