#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureNavMeshTurnDirection.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTurnDirectionNavMeshCheckSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FTurnDirectionNavMeshCheckSettings& operator=(const FTurnDirectionNavMeshCheckSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bDoNavMeshCheck{}; // 0x0
        bool bForceSuccessIfMount{}; // 0x1
        ECreatureNavMeshTurnDirection TurnDirection{}; // 0x2
        bool bIncActorRadius{}; // 0x3
        float TurnDiameterScalar{}; // 0x4
        float TurnLengthScalar{}; // 0x8
        float BoxExtentsZ{}; // 0xC
        bool bDebugDrawing{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FGameplayTagContainer TagsIfNavMeshCheckFails{}; // 0x18

        // Functions.
    };


}
