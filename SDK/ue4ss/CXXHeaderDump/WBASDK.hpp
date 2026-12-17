#ifndef UE4SS_SDK_WBASDK_HPP
#define UE4SS_SDK_WBASDK_HPP

#include "WBASDK_enums.hpp"

class UWBASDK : public UGameInstanceSubsystem
{
    FWBASDKStartFullscreenTakeoverEventBP StartFullscreenTakeoverEventBP;             // 0x0188 (size: 0x10)
    void StartFullscreenTakeoverBP(FString Name);
    FWBASDKStartFullscreenTakeoverFlagsEventBP StartFullscreenTakeoverFlagsEventBP;   // 0x01B0 (size: 0x10)
    void StartFullscreenTakeoverFlagsBP(FString Name, EWBASDKTakeoverFlags flags);
    FWBASDKEndFullscreenTakeoverEventBP EndFullscreenTakeoverEventBP;                 // 0x01D8 (size: 0x10)
    void EndFullscreenTakeoverBP(FString Name);
    FWBASDKStartPartialTakeoverEventBP StartPartialTakeoverEventBP;                   // 0x0200 (size: 0x10)
    void StartPartialTakeoverBP(FString Name);
    FWBASDKStartPartialTakeoverFlagsEventBP StartPartialTakeoverFlagsEventBP;         // 0x0228 (size: 0x10)
    void StartPartialTakeoverFlagsBP(FString Name, EWBASDKTakeoverFlags flags);
    FWBASDKEndPartialTakeoverEventBP EndPartialTakeoverEventBP;                       // 0x0250 (size: 0x10)
    void EndPartialTakeoverBP(FString Name);
    FWBASDKCreatePromotionTextureEventBP CreatePromotionTextureEventBP;               // 0x0278 (size: 0x10)
    void CreatePromotionTextureBP(FString Name, class UTexture2DDynamic* Texture);
    FWBASDKDestroyPromotionTextureEventBP DestroyPromotionTextureEventBP;             // 0x02A0 (size: 0x10)
    void DestroyPromotionTextureBP(FString Name, class UTexture2DDynamic* Texture);
    FWBASDKErrorEventBP ErrorEventBP;                                                 // 0x02C8 (size: 0x10)
    void ErrorBP(EWBASDKError Error, FString Name);
    class UWBASDKVault* Vault;                                                        // 0x02F0 (size: 0x8)

    void StartPartialTakeoverFlagsBP__DelegateSignature(FString Name, EWBASDKTakeoverFlags flags);
    void StartPartialTakeoverBP__DelegateSignature(FString Name);
    void StartFullscreenTakeoverFlagsBP__DelegateSignature(FString Name, EWBASDKTakeoverFlags flags);
    void StartFullscreenTakeoverBP__DelegateSignature(FString Name);
    void GetPromotionStatus(FString InPromotionName);
    void GetInputIconType();
    void GetBannerPromotionStatus(FString InPromotionName);
    void ForceInputIconType(EWBASDKInputIconType InIconType);
    void ErrorBP__DelegateSignature(EWBASDKError Error, FString Name);
    void EndPartialTakeoverBP__DelegateSignature(FString Name);
    void EndFullscreenTakeoverBP__DelegateSignature(FString Name);
    void DestroyPromotionTextureBP__DelegateSignature(FString Name, class UTexture2DDynamic* Texture);
    void CreatePromotionTextureBP__DelegateSignature(FString Name, class UTexture2DDynamic* Texture);
}; // Size: 0x320

class UWBASDKSettings : public UObject
{
    FString DecryptionKey;                                                            // 0x0028 (size: 0x10)
    TArray<FName> KeyboardContinueKeys;                                               // 0x0038 (size: 0x10)
    TArray<FName> GamepadContinueKeys;                                                // 0x0048 (size: 0x10)
    TArray<FName> KeyboardBuyKeys;                                                    // 0x0058 (size: 0x10)
    TArray<FName> GamepadBuyKeys;                                                     // 0x0068 (size: 0x10)
    TArray<FName> KeyboardSecondaryKeys;                                              // 0x0078 (size: 0x10)
    TArray<FName> GamepadSecondaryKeys;                                               // 0x0088 (size: 0x10)

}; // Size: 0x98

class UWBASDKVault : public UWBASDKVaultBase
{
    int64 InstallDate;                                                                // 0x0040 (size: 0x8)
    FString PlayerId;                                                                 // 0x0048 (size: 0x10)
    FString HydraPublicId;                                                            // 0x0058 (size: 0x10)
    FString PlayerNetworkPublicId;                                                    // 0x0068 (size: 0x10)
    FString DisplayName;                                                              // 0x0078 (size: 0x10)
    bool AgeGate;                                                                     // 0x0088 (size: 0x1)
    bool AgeGateInitialized;                                                          // 0x0089 (size: 0x1)

}; // Size: 0x90

class UWBASDKVaultBase : public USaveGame
{
}; // Size: 0x40

#endif
