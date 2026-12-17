#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintSetLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetSetPropertyByName(UObject* Object, FName PropertyName, TSet<int32>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:SetSetPropertyByName", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, TSet<int32>, 0x10)
        }
        static void Set_Union(TSet<int32>& A, TSet<int32>& b, TSet<int32>& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Union", 240)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSet<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, TSet<int32>, 0xA0)
        }
        static void Set_ToArray(TSet<int32>& A, TArray<int32>& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_ToArray", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, TArray<int32>, 0x50)
        }
        static void Set_RemoveItems(TSet<int32>& TargetSet, TArray<int32>& Items)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_RemoveItems", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<int32>, 0x50)
        }
        static bool Set_Remove(TSet<int32>& TargetSet, int32& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Remove", 85)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, int32, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static int32 Set_Length(TSet<int32>& TargetSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Length", 84)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x50)
        }
        static void Set_Intersection(TSet<int32>& A, TSet<int32>& b, TSet<int32>& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Intersection", 240)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSet<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, TSet<int32>, 0xA0)
        }
        static void Set_Difference(TSet<int32>& A, TSet<int32>& b, TSet<int32>& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Difference", 240)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSet<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, TSet<int32>, 0xA0)
        }
        static bool Set_Contains(TSet<int32>& TargetSet, int32& ItemToFind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Contains", 85)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemToFind, int32, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static void Set_Clear(TSet<int32>& TargetSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Clear", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
        }
        static void Set_AddItems(TSet<int32>& TargetSet, TArray<int32>& NewItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_AddItems", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItems, TArray<int32>, 0x50)
        }
        static void Set_Add(TSet<int32>& TargetSet, int32& NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintSetLibrary:Set_Add", 84)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintSetLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetSet, TSet<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItem, int32, 0x50)
        }
    };


}
