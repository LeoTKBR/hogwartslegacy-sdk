#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARPlaneUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EPlaneComponentDebugMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API UARPlaneComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARPlaneUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        static void SetPlaneComponentDebugMode(EPlaneComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:SetPlaneComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARPlaneComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EPlaneComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetObjectClassificationDebugColors(TMap<EARObjectClassification, FLinearColor>& InColors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:SetObjectClassificationDebugColors", 80)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARPlaneComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColors, UE_WITH_OUTER(TMap, EARObjectClassification, FLinearColor), 0x0)
        }
        void ServerUpdatePayload(FARPlaneUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:ServerUpdatePayload", 128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FARSessionPayload, NewPayload.SessionPayload, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.Center, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.Extents, 0x0, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FVector>, NewPayload.BoundaryVertices, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EARObjectClassification, NewPayload.ObjectClassification, 0x0, 0x78)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARPlaneUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:ReceiveUpdate", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPlaneUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARPlaneUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:ReceiveAdd", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPlaneUpdatePayload, 0x0)
        }
        static TMap<EARObjectClassification, FLinearColor> GetObjectClassificationDebugColors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneComponent:GetObjectClassificationDebugColors", 80)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARPlaneComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, EARObjectClassification, FLinearColor), 0x0)
        }
    };


}
