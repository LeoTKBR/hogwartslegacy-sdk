#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USpringFollowComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpringFollowActor : public WSDK::AActor
    {
    public:
        // Properties.
        bool bSpringsActive{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        float Damping{}; // 0x24C
        float RadialDamping{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x254
        USpringFollowComponent* SpringFollow{}; // 0x258

        // Functions.
        void ResetPhysics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpringFollowActor:ResetPhysics", 0)
            UE_CALL_FUNCTION()
        }
    };


}
