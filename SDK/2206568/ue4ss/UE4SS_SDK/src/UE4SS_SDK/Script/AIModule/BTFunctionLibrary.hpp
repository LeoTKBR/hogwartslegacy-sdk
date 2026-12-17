#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBTNode;
    class UBehaviorTreeComponent;
    class UBlackboardComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void StopUsingExternalEvent(UBTNode* NodeOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:StopUsingExternalEvent", 8)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartUsingExternalEvent(UBTNode* NodeOwner, AActor* OwningActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:StartUsingExternalEvent", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OwningActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBlackboardValueAsVector(UBTNode* NodeOwner, FBlackboardKeySelector& Key, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsVector", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_VECTOR(Value, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsString(UBTNode* NodeOwner, FBlackboardKeySelector& Key, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsString", 64)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsRotator(UBTNode* NodeOwner, FBlackboardKeySelector& Key, FRotator Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsRotator", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsObject(UBTNode* NodeOwner, FBlackboardKeySelector& Key, UObject* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsObject", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsName(UBTNode* NodeOwner, FBlackboardKeySelector& Key, FName Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsName", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, FName, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsInt(UBTNode* NodeOwner, FBlackboardKeySelector& Key, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsInt", 52)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsFloat(UBTNode* NodeOwner, FBlackboardKeySelector& Key, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsFloat", 52)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsEnum(UBTNode* NodeOwner, FBlackboardKeySelector& Key, uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsEnum", 49)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsClass(UBTNode* NodeOwner, FBlackboardKeySelector& Key, UClass* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsClass", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UClass*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void SetBlackboardValueAsBool(UBTNode* NodeOwner, FBlackboardKeySelector& Key, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:SetBlackboardValueAsBool", 49)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static UBlackboardComponent* GetOwnersBlackboard(UBTNode* NodeOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetOwnersBlackboard", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x8)
        }
        static UBehaviorTreeComponent* GetOwnerComponent(UBTNode* NodeOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetOwnerComponent", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBehaviorTreeComponent*, 0x8)
        }
        static FVector GetBlackboardValueAsVector(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsVector", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x30)
        }
        static FString GetBlackboardValueAsString(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsString", 64)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x30)
        }
        static FRotator GetBlackboardValueAsRotator(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsRotator", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x30)
        }
        static UObject* GetBlackboardValueAsObject(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsObject", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x30)
        }
        static FName GetBlackboardValueAsName(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsName", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x30)
        }
        static int32 GetBlackboardValueAsInt(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsInt", 52)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x30)
        }
        static float GetBlackboardValueAsFloat(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsFloat", 52)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x30)
        }
        static uint8 GetBlackboardValueAsEnum(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsEnum", 49)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x30)
        }
        static UClass* GetBlackboardValueAsClass(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsClass", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x30)
        }
        static bool GetBlackboardValueAsBool(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsBool", 49)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static AActor* GetBlackboardValueAsActor(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:GetBlackboardValueAsActor", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x30)
        }
        static void ClearBlackboardValueAsVector(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:ClearBlackboardValueAsVector", 48)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
        static void ClearBlackboardValue(UBTNode* NodeOwner, FBlackboardKeySelector& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTFunctionLibrary:ClearBlackboardValue", 48)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__BTFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NodeOwner, UBTNode*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlackboardKeySelector, 0x8)
        }
    };


}
