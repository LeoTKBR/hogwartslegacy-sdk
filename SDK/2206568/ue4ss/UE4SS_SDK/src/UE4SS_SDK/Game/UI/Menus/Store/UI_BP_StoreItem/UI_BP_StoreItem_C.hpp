#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/OnlineOfferStruct.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UTexture2DDynamic;

    // Super Size: 0x328
    // Size: 0x430 (unaligned: 0x429, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_StoreItem_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixImage* detailsDivider{}; // 0x330
        UPhoenixTextBlock* ItemCost{}; // 0x338
        UPhoenixTextBlock* itemTitle{}; // 0x340
        UHorizontalBox* lockedPanel_1{}; // 0x348
        UPhoenixTextBlock* lockedText{}; // 0x350
        UPhoenixTextBlock* ownedText{}; // 0x358
        UImage* storeItemImage{}; // 0x360
        FOnlineOfferStruct OfferInfo{}; // 0x368
        bool canPurchase{}; // 0x428

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetOfferId(FString& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:GetOfferId", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, FString, 0x0)
        }
        void SetItemData(FOnlineOfferStruct OnlineOffer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:SetItemData", 192)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, OnlineOffer.OfferId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, OnlineOffer.Title, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, OnlineOffer.Description, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, OnlineOffer.LongDescription, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, OnlineOffer.RegularPriceText, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, OnlineOffer.RegularPrice, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, OnlineOffer.PriceText, 0x0, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, OnlineOffer.NumericPrice, 0x0, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, OnlineOffer.CurrencyCode, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, OnlineOffer.ReleaseDate, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, OnlineOffer.ExpirationDate, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, OnlineOffer.DiscountType, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, OnlineOffer.Purchasable, 0x0, 0xB9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, OnlineOffer.Owned, 0x0, 0xBA)
            UE_CALL_FUNCTION()
        }
        void OnFail_8FD97C734E427BBCD70210B3E71268DF(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:OnFail_8FD97C734E427BBCD70210B3E71268DF", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_8FD97C734E427BBCD70210B3E71268DF(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:OnSuccess_8FD97C734E427BBCD70210B3E71268DF", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetImage(FString& ImageURL, int32 SizeX, int32 SizeY)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:GetImage", 24)
            UE_COPY_PROPERTY_CUSTOM(ImageURL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SizeX, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SizeY, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void UpdateImage(FSlateBrush ImageData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:UpdateImage", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, ImageData.ImageSize, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMargin, ImageData.Margin, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSlateColor, ImageData.TintColor, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, ImageData.ResourceObject, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ImageData.ResourceName, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, ImageData.UVRegion, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushDrawType::Type>, ImageData.DrawAs, 0x0, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushTileType::Type>, ImageData.Tiling, 0x0, 0x6D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushMirrorType::Type>, ImageData.Mirroring, 0x0, 0x6E)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushImageType::Type>, ImageData.ImageType, 0x0, 0x6F)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ImageData.bIsDynamicallyLoaded, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ImageData.bHasUObject, 0x0, 0x80)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_StoreItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreItem.UI_BP_StoreItem_C:ExecuteUbergraph_UI_BP_StoreItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
