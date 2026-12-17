#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SlaveToSplineSlave.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ASlaveToSplineActor : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* FollowSpline{}; // 0x248
        TArray<FSlaveToSplineSlave> Slaves{}; // 0x250

        // Functions.
        void ResetAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlaveToSplineActor:ResetAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
