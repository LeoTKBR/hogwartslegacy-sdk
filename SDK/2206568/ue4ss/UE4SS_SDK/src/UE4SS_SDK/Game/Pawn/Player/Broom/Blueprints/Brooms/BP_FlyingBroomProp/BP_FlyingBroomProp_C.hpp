#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Pawn/Player/Broom/Blueprints/Brooms/STR_Apperate_Colors/STR_Apperate_Colors.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroom.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABiped_Player;
    class USceneComponent;
    class USkeletalMeshComponent;
    class UTimelineComponent;

    // Super Size: 0x990
    // Size: 0xA00 (unaligned: 0x9F8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_FlyingBroomProp_C : public WSDK::AFlyingBroom
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x990
        USkeletalMeshComponent* SkeletalMesh{}; // 0x998
        USceneComponent* DefaultSceneRoot{}; // 0x9A0
        float DismountTimeline_Scale_54A5A1134813F2F93F1823926DBFE5F9{}; // 0x9A8
        float DismountTimeline_ToHandAlpha_54A5A1134813F2F93F1823926DBFE5F9{}; // 0x9AC
        TEnumAsByte<ETimelineDirection::Type> DismountTimeline__Direction_54A5A1134813F2F93F1823926DBFE5F9{}; // 0x9B0
        uint8 padding_1[0x7]{}; // 0x9B1
        UTimelineComponent* DismountTimeline{}; // 0x9B8
        ABiped_Player* Player{}; // 0x9C0
        FSTR_Apperate_Colors Apperate_Color{}; // 0x9C8

        // Functions.
        void SetScale(float InScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void DismountTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:DismountTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DismountTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:DismountTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DismountTimeline__StartFadeOut__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:DismountTimeline__StartFadeOut__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DismountBroom(ABiped_Player* Player, bool Instant)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:DismountBroom", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instant, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FlyingBroomProp(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/Brooms/BP_FlyingBroomProp.BP_FlyingBroomProp_C:ExecuteUbergraph_BP_FlyingBroomProp", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
