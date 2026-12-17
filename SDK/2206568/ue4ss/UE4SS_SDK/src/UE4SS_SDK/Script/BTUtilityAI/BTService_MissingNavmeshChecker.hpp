#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class ANavigationData;

    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_MissingNavmeshChecker : public WSDK::UBTService
    {
    public:
        // Properties.
        FName ErrorName{}; // 0x70
        float HorzRadius{}; // 0x78
        float VertRadius{}; // 0x7C
        FBlackboardKeySelector LastGoodNavLocKey{}; // 0x80

        // Functions.
        static bool HasNavmesh(AAIController* AIOwner, ANavigationData* NavData, FVector Location, FVector Extent, FVector& OutLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.BTService_MissingNavmeshChecker:HasNavmesh", 53)
            UE_SET_STATIC_SELF("/Script/BTUtilityAI.Default__BTService_MissingNavmeshChecker")
            UE_COPY_PROPERTY_CUSTOM(AIOwner, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_VECTOR(Extent, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x34)
        }
    };


}
