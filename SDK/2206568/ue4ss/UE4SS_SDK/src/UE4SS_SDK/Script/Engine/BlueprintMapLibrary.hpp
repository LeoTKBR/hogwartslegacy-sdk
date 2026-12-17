#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintMapLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetMapPropertyByName(UObject* Object, FName PropertyName, TMap<int32, int32>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:SetMapPropertyByName", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, UE_WITH_OUTER(TMap, int32, int32), 0x10)
        }
        static void Map_Values(TMap<int32, int32>& TargetMap, TArray<int32>& Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Values", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Values, TArray<int32>, 0x50)
        }
        static bool Map_Remove(TMap<int32, int32>& TargetMap, int32& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Remove", 85)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, int32, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static int32 Map_Length(TMap<int32, int32>& TargetMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Length", 84)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x50)
        }
        static void Map_Keys(TMap<int32, int32>& TargetMap, TArray<int32>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Keys", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<int32>, 0x50)
        }
        static bool Map_Find(TMap<int32, int32>& TargetMap, int32& Key, int32& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Find", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, int32, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x54)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static bool Map_Contains(TMap<int32, int32>& TargetMap, int32& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Contains", 85)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, int32, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static void Map_Clear(TMap<int32, int32>& TargetMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Clear", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
        }
        static void Map_Add(TMap<int32, int32>& TargetMap, int32& Key, int32& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintMapLibrary:Map_Add", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintMapLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetMap, UE_WITH_OUTER(TMap, int32, int32), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, int32, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x54)
        }
    };


}
