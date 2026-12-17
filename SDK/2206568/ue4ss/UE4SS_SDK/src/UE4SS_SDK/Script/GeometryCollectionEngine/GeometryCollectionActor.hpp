#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>

namespace WSDK
{
    class UGeometryCollectionComponent;
    class UGeometryCollectionDebugDrawComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AGeometryCollectionActor : public WSDK::AActor
    {
    public:
        // Properties.
        UGeometryCollectionComponent* GeometryCollectionComponent{}; // 0x248
        UGeometryCollectionDebugDrawComponent* GeometryCollectionDebugDrawComponent{}; // 0x250

        // Functions.
        bool RaycastSingle(FVector Start, FVector End, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionActor:RaycastSingle", 161)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA0)
        }
    };


}
