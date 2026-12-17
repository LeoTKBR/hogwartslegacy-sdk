#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AHousePointsHourglass : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248

        // Functions.
        void UpdateFinalHouseScore(TMap<FString, UStaticMeshComponent*> Houses)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HousePointsHourglass:UpdateFinalHouseScore", 80)
            UE_COPY_PROPERTY_CUSTOM(Houses, TMap<FString, UStaticMeshComponent*>, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckHousesScore(TMap<FString, UStaticMeshComponent*> Houses)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HousePointsHourglass:CheckHousesScore", 80)
            UE_COPY_PROPERTY_CUSTOM(Houses, TMap<FString, UStaticMeshComponent*>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
