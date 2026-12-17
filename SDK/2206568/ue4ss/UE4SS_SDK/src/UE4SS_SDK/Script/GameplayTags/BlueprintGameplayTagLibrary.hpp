#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagQuery.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class IGameplayTagAssetInterface;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintGameplayTagLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool RemoveGameplayTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:RemoveGameplayTag", 41)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x20, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool NotEqual_TagTag(FGameplayTag A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:NotEqual_TagTag", 25)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.TagName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool NotEqual_TagContainerTagContainer(FGameplayTagContainer A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:NotEqual_TagContainerTagContainer", 49)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, A.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, A.ParentTags, 0x0, 0x10)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool NotEqual_GameplayTagContainer(FGameplayTagContainer& A, FGameplayTagContainer& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:NotEqual_GameplayTagContainer", 65)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FGameplayTagContainer, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool NotEqual_GameplayTag(FGameplayTag A, FGameplayTag b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:NotEqual_GameplayTag", 17)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.TagName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.TagName, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool MatchesTag(FGameplayTag TagOne, FGameplayTag TagTwo, bool bExactMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MatchesTag", 18)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TagOne.TagName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TagTwo.TagName, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExactMatch, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool MatchesAnyTags(FGameplayTag TagOne, FGameplayTagContainer& OtherContainer, bool bExactMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MatchesAnyTags", 42)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TagOne.TagName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExactMatch, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OtherContainer, FGameplayTagContainer, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        static FGameplayTagContainer MakeLiteralGameplayTagContainer(FGameplayTagContainer Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MakeLiteralGameplayTagContainer", 64)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Value.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Value.ParentTags, 0x0, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x20)
        }
        static FGameplayTag MakeLiteralGameplayTag(FGameplayTag Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MakeLiteralGameplayTag", 16)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Value.TagName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x8)
        }
        static FGameplayTagQuery MakeGameplayTagQuery(FGameplayTagQuery TagQuery)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MakeGameplayTagQuery", 144)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TagQuery.TokenStreamVersion, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, TagQuery.TagDictionary, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, TagQuery.QueryTokenStream, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TagQuery.UserDescription, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TagQuery.AutoDescription, 0x0, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagQuery, 0x48)
        }
        static FGameplayTagContainer MakeGameplayTagContainerFromTag(FGameplayTag SingleTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MakeGameplayTagContainerFromTag", 40)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SingleTag.TagName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x8)
        }
        static FGameplayTagContainer MakeGameplayTagContainerFromArray(TArray<FGameplayTag>& GameplayTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:MakeGameplayTagContainerFromArray", 48)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GameplayTags, TArray<FGameplayTag>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x10)
        }
        static bool IsTagQueryEmpty(FGameplayTagQuery& TagQuery)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:IsTagQueryEmpty", 73)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagQuery, FGameplayTagQuery, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        static bool IsGameplayTagValid(FGameplayTag GameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:IsGameplayTagValid", 9)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GameplayTag.TagName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool HasTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag, bool bExactMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:HasTag", 42)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x20, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExactMatch, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        static bool HasAnyTags(FGameplayTagContainer& TagContainer, FGameplayTagContainer& OtherContainer, bool bExactMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:HasAnyTags", 66)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_PROPERTY_CUSTOM(bExactMatch, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OtherContainer, FGameplayTagContainer, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        static bool HasAllTags(FGameplayTagContainer& TagContainer, FGameplayTagContainer& OtherContainer, bool bExactMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:HasAllTags", 66)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_PROPERTY_CUSTOM(bExactMatch, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OtherContainer, FGameplayTagContainer, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        static bool HasAllMatchingGameplayTags(TScriptInterface<IGameplayTagAssetInterface> TagContainerInterface, FGameplayTagContainer& OtherContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:HasAllMatchingGameplayTags", 49)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_PROPERTY_CUSTOM(TagContainerInterface, TScriptInterface<IGameplayTagAssetInterface>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OtherContainer, FGameplayTagContainer, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static FName GetTagName(FGameplayTag& GameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:GetTagName", 16)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GameplayTag, FGameplayTag, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static int32 GetNumGameplayTagsInContainer(FGameplayTagContainer& TagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:GetNumGameplayTagsInContainer", 36)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static FString GetDebugStringFromGameplayTagContainer(FGameplayTagContainer& TagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:GetDebugStringFromGameplayTagContainer", 48)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString GetDebugStringFromGameplayTag(FGameplayTag GameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:GetDebugStringFromGameplayTag", 24)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GameplayTag.TagName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static void GetAllActorsOfClassMatchingTagQuery(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FGameplayTagQuery& GameplayTagQuery, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:GetAllActorsOfClassMatchingTagQuery", 104)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GameplayTagQuery, FGameplayTagQuery, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x58)
        }
        static bool EqualEqual_GameplayTagContainer(FGameplayTagContainer& A, FGameplayTagContainer& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:EqualEqual_GameplayTagContainer", 65)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FGameplayTagContainer, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool EqualEqual_GameplayTag(FGameplayTag A, FGameplayTag b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:EqualEqual_GameplayTag", 17)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.TagName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.TagName, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DoesTagAssetInterfaceHaveTag(TScriptInterface<IGameplayTagAssetInterface> TagContainerInterface, FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:DoesTagAssetInterfaceHaveTag", 25)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_PROPERTY_CUSTOM(TagContainerInterface, TScriptInterface<IGameplayTagAssetInterface>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x10, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool DoesContainerMatchTagQuery(FGameplayTagContainer& TagContainer, FGameplayTagQuery& TagQuery)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:DoesContainerMatchTagQuery", 105)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TagQuery, FGameplayTagQuery, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x68)
        }
        static void BreakGameplayTagContainer(FGameplayTagContainer& GameplayTagContainer, TArray<FGameplayTag>& GameplayTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:BreakGameplayTagContainer", 48)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GameplayTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(GameplayTags, TArray<FGameplayTag>, 0x20)
        }
        static void AppendGameplayTagContainers(FGameplayTagContainer& InOutTagContainer, FGameplayTagContainer& InTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:AppendGameplayTagContainers", 64)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x20)
        }
        static void AddGameplayTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.BlueprintGameplayTagLibrary:AddGameplayTag", 40)
            UE_SET_STATIC_SELF("/Script/GameplayTags.Default__BlueprintGameplayTagLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x20, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
        }
    };


}
