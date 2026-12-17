#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x248
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapRegionBox : public WSDK::AActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo LocationID{}; // 0x248
        FString WorldID{}; // 0x2D0
        FString TypeID{}; // 0x2E0
        UBoxComponent* Region{}; // 0x2F0

        // Functions.
    };


}
