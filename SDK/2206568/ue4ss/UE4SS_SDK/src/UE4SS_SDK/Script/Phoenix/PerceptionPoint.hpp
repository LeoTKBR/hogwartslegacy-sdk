#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APerceptionPoint;
    class APerceptionPointArea;
    class UAISenseConfig;

    // Super Size: 0x2A8
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API APerceptionPoint : public WSDK::APawn
    {
    public:
        // Properties.
        FGameplayTag GroupTag{}; // 0x2A8
        FGameplayTagContainer GroupTagContainer{}; // 0x2B0
        bool bEnabled{}; // 0x2D0
        bool bGameEventEnabled{}; // 0x2D1
        uint8 padding_1[0x2]{}; // 0x2D2
        int32 Priority{}; // 0x2D4
        bool bTargetShareEnabled{}; // 0x2D8
        bool bPlayerPP{}; // 0x2D9
        uint8 padding_2[0x6]{}; // 0x2DA
        TArray<UAISenseConfig*> SensesConfig{}; // 0x2E0
        TArray<APerceptionPointArea*> AttackDistanceScaleAreaList{}; // 0x2F0
        uint8 padding_3[0x60]{}; // 0x300

        // Functions.
        static void EnablePerception(bool bEnable, TArray<APerceptionPoint*> PerceptionPointList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPoint:EnablePerception", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerceptionPoint")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceptionPointList, TArray<APerceptionPoint*>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void Enable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPoint:Enable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackDistanceScaleVolume(float InScale, TArray<APerceptionPointArea*> InAreaList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPoint:AttackDistanceScaleVolume", 24)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAreaList, TArray<APerceptionPointArea*>, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
