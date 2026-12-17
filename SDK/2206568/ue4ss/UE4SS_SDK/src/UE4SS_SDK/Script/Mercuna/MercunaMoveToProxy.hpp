#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIRequestID.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaMoveResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UMercunaMoveToProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMercunaMoveToProxy : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x50]{}; // 0x50

        // Functions.
        void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaMoveToProxy:OnMoveComplete", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint32, RequestID.RequestID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EMercunaMoveResult::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        static UMercunaMoveToProxy* MercunaMoveToLocations(UObject* WorldContextObject, APawn*& Pawn, TArray<FVector>& Destinations, float EndDistance, float Speed, bool UsePartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaMoveToProxy:MercunaMoveToLocations", 56)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaMoveToProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Destinations, TArray<FVector>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UMercunaMoveToProxy*, 0x30)
        }
        static UMercunaMoveToProxy* MercunaMoveToLocation(UObject* WorldContextObject, APawn* Pawn, FVector& Destination, float EndDistance, float Speed, bool UsePartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaMoveToProxy:MercunaMoveToLocation", 48)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaMoveToProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Destination, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UMercunaMoveToProxy*, 0x28)
        }
        static UMercunaMoveToProxy* MercunaMoveToActor(UObject* WorldContextObject, APawn* Pawn, AActor* Actor, float EndDistance, float Speed, bool UsePartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaMoveToProxy:MercunaMoveToActor", 48)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaMoveToProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaMoveToProxy*, 0x28)
        }
    };


}
