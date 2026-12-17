#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomMountType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBroom;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_Brooms_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void IsPlayerWalking(UObject* BipedPlayer, UObject* __WorldContext, bool& IsWalking?)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.FL_Brooms_C:IsPlayerWalking", 17)
            UE_SET_STATIC_SELF("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.Default__FL_Brooms_C")
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsWalking?, bool, 0x10)
        }
        static void GetPlayerBroom(AActor* Caller, UObject* __WorldContext, AFlyingBroom*& PlayerBroom)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.FL_Brooms_C:GetPlayerBroom", 24)
            UE_SET_STATIC_SELF("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.Default__FL_Brooms_C")
            UE_COPY_PROPERTY_CUSTOM(Caller, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerBroom, AFlyingBroom*, 0x10)
        }
        static void PutPlayerOnBroom(AActor* InActor, TSubclassOf<AFlyingBroom> InBroomCapsule, TSubclassOf<AFlyingBroom> InBroomProp, TEnumAsByte<EBroomMountType> MountType, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.FL_Brooms_C:PutPlayerOnBroom", 40)
            UE_SET_STATIC_SELF("/Game/Pawn/Player/Broom/Blueprints/FL_Brooms.Default__FL_Brooms_C")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBroomCapsule, TSubclassOf<AFlyingBroom>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBroomProp, TSubclassOf<AFlyingBroom>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MountType, TEnumAsByte<EBroomMountType>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
