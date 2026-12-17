#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIRequestID.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaMoveResult.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UMercunaTrackActorProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMercunaTrackActorProxy : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnFailure{}; // 0x30
        uint8 padding_1[0x28]{}; // 0x40

        // Functions.
        void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaTrackActorProxy:OnMoveComplete", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint32, RequestID.RequestID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EMercunaMoveResult::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        static UMercunaTrackActorProxy* MercunaTrackActor(UObject* WorldContextObject, APawn* Pawn, AActor* Actor, float Distance, float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaTrackActorProxy:MercunaTrackActor", 40)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaTrackActorProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaTrackActorProxy*, 0x20)
        }
    };


}
