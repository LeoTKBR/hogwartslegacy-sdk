#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosSolverEngineBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FHitResult ConvertPhysicsCollisionToHitResult(FChaosPhysicsCollisionInfo& PhysicsCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosSolverEngine.ChaosSolverEngineBlueprintLibrary:ConvertPhysicsCollisionToHitResult", 248)
            UE_SET_STATIC_SELF("/Script/ChaosSolverEngine.Default__ChaosSolverEngineBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PhysicsCollision, FChaosPhysicsCollisionInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FHitResult, 0x70)
        }
    };


}
