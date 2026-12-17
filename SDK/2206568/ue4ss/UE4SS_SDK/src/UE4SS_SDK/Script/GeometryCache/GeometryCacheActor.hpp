#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UGeometryCacheComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AGeometryCacheActor : public WSDK::AActor
    {
    public:
        // Properties.
        UGeometryCacheComponent* GeometryCacheComponent{}; // 0x248

        // Functions.
        UGeometryCacheComponent* GetGeometryCacheComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheActor:GetGeometryCacheComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGeometryCacheComponent*, 0x0)
        }
    };


}
