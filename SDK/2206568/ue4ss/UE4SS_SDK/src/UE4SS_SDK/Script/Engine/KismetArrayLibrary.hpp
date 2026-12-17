#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetArrayLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetArrayPropertyByName(UObject* Object, FName PropertyName, TArray<int32>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:SetArrayPropertyByName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, TArray<int32>, 0x10)
        }
        static void FilterArray(TArray<AActor*>& TargetArray, TSubclassOf<AActor> FilterClass, TArray<AActor*>& FilteredArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:FilterArray", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<AActor>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FilteredArray, TArray<AActor*>, 0x18)
        }
        static void Array_Swap(TArray<int32>& TargetArray, int32 FirstIndex, int32 SecondIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Swap", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(FirstIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SecondIndex, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static void Array_ShuffleFromStream(TArray<int32>& TargetArray, FRandomStream& RandomStream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_ShuffleFromStream", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomStream, FRandomStream, 0x10)
        }
        static void Array_Shuffle(TArray<int32>& TargetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Shuffle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static void Array_Set(TArray<int32>& TargetArray, int32 Index, int32& Item, bool bSizeToFit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Set", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSizeToFit, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, int32, 0x14)
        }
        static void Array_Reverse(TArray<int32>& TargetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Reverse", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static void Array_Resize(TArray<int32>& TargetArray, int32 size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Resize", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(size, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static bool Array_RemoveItem(TArray<int32>& TargetArray, int32& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_RemoveItem", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static void Array_Remove(TArray<int32>& TargetArray, int32 IndexToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Remove", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(IndexToRemove, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static void Array_RandomFromStream(TArray<int32>& TargetArray, FRandomStream& RandomStream, int32& OutItem, int32& OutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_RandomFromStream", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomStream, FRandomStream, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutItem, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIndex, int32, 0x1C)
        }
        static void Array_Random(TArray<int32>& TargetArray, int32& OutItem, int32& OutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Random", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutItem, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIndex, int32, 0x14)
        }
        static int32 Array_Length(TArray<int32>& TargetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Length", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 Array_LastIndex(TArray<int32>& TargetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_LastIndex", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static bool Array_IsValidIndex(TArray<int32>& TargetArray, int32 IndexToTest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_IsValidIndex", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(IndexToTest, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static void Array_Insert(TArray<int32>& TargetArray, int32& NewItem, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Insert", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItem, int32, 0x10)
        }
        static bool Array_Identical(TArray<int32>& ArrayA, TArray<int32>& ArrayB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Identical", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayA, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayB, TArray<int32>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static void Array_Get(TArray<int32>& TargetArray, int32 Index, int32& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Get", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, int32, 0x14)
        }
        static int32 Array_Find(TArray<int32>& TargetArray, int32& ItemToFind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Find", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemToFind, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static bool Array_Contains(TArray<int32>& TargetArray, int32& ItemToFind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Contains", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemToFind, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static void Array_Clear(TArray<int32>& TargetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Clear", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
        }
        static void Array_Append(TArray<int32>& TargetArray, TArray<int32>& SourceArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Append", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceArray, TArray<int32>, 0x10)
        }
        static int32 Array_AddUnique(TArray<int32>& TargetArray, int32& NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_AddUnique", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItem, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static int32 Array_Add(TArray<int32>& TargetArray, int32& NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetArrayLibrary:Array_Add", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetArrayLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItem, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
    };


}
