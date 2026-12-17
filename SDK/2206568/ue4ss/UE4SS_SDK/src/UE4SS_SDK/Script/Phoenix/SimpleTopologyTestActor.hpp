#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyVoxelArray.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API ASimpleTopologyTestActor : public WSDK::AActor
    {
    public:
        // Properties.
        FSimpleTopologyParams Topology{}; // 0x248
        FSimpleTopologyVoxelArray VoxelArray{}; // 0x260

        // Functions.
        void Precompute()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleTopologyTestActor:Precompute", 0)
            UE_CALL_FUNCTION()
        }
        void AbortPrecompute()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleTopologyTestActor:AbortPrecompute", 0)
            UE_CALL_FUNCTION()
        }
    };


}
