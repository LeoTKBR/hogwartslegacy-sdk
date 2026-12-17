#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADynamicTrackedLocation : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        bool bRegisterOnCreation{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        FDbSingleColumnInfo LocationType{}; // 0x250
        bool bDrawDebug{}; // 0x2D8
        uint8 padding_2[0x3]{}; // 0x2D9
        float debugRadius{}; // 0x2DC
        int32 debugSegments{}; // 0x2E0
        FColor DebugColor{}; // 0x2E4

        // Functions.
    };


}
