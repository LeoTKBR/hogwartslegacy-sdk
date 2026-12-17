#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AAIController;
    class ANavigationData;
    class UNavigationQueryFilter;

    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_InvalidPathChecker : public WSDK::UBTService
    {
    public:
        // Properties.
        int32 MaxChecksPerTick{}; // 0x70
        float MaxCacheRefreshTime_Empty{}; // 0x74
        float MaxCacheRefreshTime_Valid{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0x80
        bool bDisallowPartial{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        float ProjectionRadius{}; // 0x8C
        float ProjectionHeight{}; // 0x90
        uint8 padding_3[0x24]{}; // 0x94

        // Functions.
        static bool CanPath(AAIController* AIOwner, ANavigationData* NavData, FVector From, FVector To, TSubclassOf<UNavigationQueryFilter> QueryFilter, bool bAllowPartial, float ProjRadius, float ProjHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.BTService_InvalidPathChecker:CanPath", 61)
            UE_SET_STATIC_SELF("/Script/BTUtilityAI.Default__BTService_InvalidPathChecker")
            UE_COPY_PROPERTY_CUSTOM(AIOwner, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x8)
            UE_COPY_VECTOR(From, 0x10)
            UE_COPY_VECTOR(To, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(QueryFilter, TSubclassOf<UNavigationQueryFilter>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bAllowPartial, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ProjRadius, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(ProjHeight, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
    };


}
