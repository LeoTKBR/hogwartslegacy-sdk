#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x3C8
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API UCollectionsScreen : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x3C8

        // Functions.
        TArray<FName> GetUsedInRecipesForCollectionItem(FName CollectionItem, FName CollectionCategory, bool IncludeLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CollectionsScreen:GetUsedInRecipesForCollectionItem", 40)
            UE_COPY_PROPERTY_CUSTOM(CollectionItem, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IncludeLocked, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x18)
        }
    };


}
