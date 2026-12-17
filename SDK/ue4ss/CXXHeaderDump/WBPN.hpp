#ifndef UE4SS_SDK_WBPN_HPP
#define UE4SS_SDK_WBPN_HPP

#include "WBPN_enums.hpp"

struct FWBPNAccount
{
    FString m_id;                                                                     // 0x0000 (size: 0x10)
    FDateTime m_createdAt;                                                            // 0x0010 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x0018 (size: 0x8)
    FString m_publicId;                                                               // 0x0020 (size: 0x10)
    bool m_isComplete;                                                                // 0x0030 (size: 0x1)
    FString m_username;                                                               // 0x0038 (size: 0x10)
    FString m_locale;                                                                 // 0x0048 (size: 0x10)
    FWBPNAvatarDetails m_avatar;                                                      // 0x0058 (size: 0x20)
    FDateTime m_lastLogin;                                                            // 0x0078 (size: 0x8)
    EWBPNAgeCategory m_ageCategory;                                                   // 0x0080 (size: 0x1)
    FWBPNThirdPartyLink m_wizardingWorldLink;                                         // 0x0088 (size: 0x30)
    FWBPNThirdPartyLink m_curseForgeLink;                                             // 0x00B8 (size: 0x30)
    TMap<FString, FWBPNGameLink> m_gameLinks;                                         // 0x00E8 (size: 0x50)
    FWBPNGameLink m_myGameLink;                                                       // 0x0138 (size: 0xF0)
    FString m_email;                                                                  // 0x0228 (size: 0x10)

}; // Size: 0x238

struct FWBPNAccountContactDetails
{
    FString m_ownerId;                                                                // 0x0000 (size: 0x10)
    FString m_contactId;                                                              // 0x0010 (size: 0x10)
    bool m_blocked;                                                                   // 0x0020 (size: 0x1)
    FWBPNAccountDisplayDetails m_account;                                             // 0x0028 (size: 0x48)

}; // Size: 0x70

struct FWBPNAccountDisplayDetails
{
    FString m_username;                                                               // 0x0000 (size: 0x10)
    FString m_accountId;                                                              // 0x0010 (size: 0x10)
    FWBPNAvatarDetails m_avatar;                                                      // 0x0020 (size: 0x20)
    EWBPNPresenceState m_presenceState;                                               // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FWBPNAccountLookupData
{
    FString m_publicId;                                                               // 0x0000 (size: 0x10)
    FString m_username;                                                               // 0x0010 (size: 0x10)
    FWBPNAvatarDetails m_avatar;                                                      // 0x0020 (size: 0x20)

}; // Size: 0x40

struct FWBPNAge
{
    EWBPNAgeType m_ageType;                                                           // 0x0000 (size: 0x1)
    FString m_ageValue;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FWBPNAgeInformation
{
    FWBPNLocation m_location;                                                         // 0x0000 (size: 0x18)
    FWBPNAge m_age;                                                                   // 0x0018 (size: 0x18)
    FDateTime m_updatedAt;                                                            // 0x0030 (size: 0x8)
    FString m_country;                                                                // 0x0038 (size: 0x10)
    FString m_territory;                                                              // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FWBPNAvatarDetails
{
    FString m_name;                                                                   // 0x0000 (size: 0x10)
    FString m_imageUrl;                                                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWBPNCheckAgeResponseData
{
    bool m_passed;                                                                    // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FWBPNCountry
{
    FString m_code;                                                                   // 0x0000 (size: 0x10)
    FString m_name;                                                                   // 0x0010 (size: 0x10)
    FWBPNLocalizedField m_localeName;                                                 // 0x0020 (size: 0x80)
    TMap<FString, FString> m_region;                                                  // 0x00A0 (size: 0x50)
    bool m_embargoed;                                                                 // 0x00F0 (size: 0x1)
    int32 m_childAgeGate;                                                             // 0x00F4 (size: 0x4)
    int32 m_adultAgeGate;                                                             // 0x00F8 (size: 0x4)
    TArray<FWBPNTerritory> m_territories;                                             // 0x0100 (size: 0x10)

}; // Size: 0x110

struct FWBPNCurseForgeSilentAuthTokenResponse
{
    FString m_token;                                                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWBPNData
{
    bool m_isLoggedIn;                                                                // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FWBPNFriendDeletedNotification : public FWBPNRealtimeNotification
{
    FString m_friendId;                                                               // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FWBPNFriendDetails
{
    FWBPNAccountDisplayDetails m_account;                                             // 0x0000 (size: 0x48)
    FDateTime m_createdAt;                                                            // 0x0048 (size: 0x8)

}; // Size: 0x50

struct FWBPNFriendInvitation
{
    FString m_id;                                                                     // 0x0000 (size: 0x10)
    FDateTime m_createdAt;                                                            // 0x0010 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x0018 (size: 0x8)
    FString m_sentFrom;                                                               // 0x0020 (size: 0x10)
    FString m_sentTo;                                                                 // 0x0030 (size: 0x10)
    EFriendInvitationState m_state;                                                   // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FWBPNFriendInvitationCreatedNotification : public FWBPNRealtimeNotification
{
    FString m_invitationId;                                                           // 0x0018 (size: 0x10)
    FWBPNAccountDisplayDetails m_friend;                                              // 0x0028 (size: 0x48)

}; // Size: 0x70

struct FWBPNFriendInvitationDetails
{
    FString m_id;                                                                     // 0x0000 (size: 0x10)
    FString m_sentFrom;                                                               // 0x0010 (size: 0x10)
    FString m_sentTo;                                                                 // 0x0020 (size: 0x10)
    EFriendInvitationState m_state;                                                   // 0x0030 (size: 0x1)
    FWBPNAccountDisplayDetails m_account;                                             // 0x0038 (size: 0x48)

}; // Size: 0x80

struct FWBPNFriendInvitationStateChangedNotification : public FWBPNRealtimeNotification
{
    FString m_invitationId;                                                           // 0x0018 (size: 0x10)
    EFriendInvitationState m_state;                                                   // 0x0028 (size: 0x1)
    FWBPNAccountDisplayDetails m_friend;                                              // 0x0030 (size: 0x48)

}; // Size: 0x78

struct FWBPNGameLink
{
    FString m_gameSlug;                                                               // 0x0000 (size: 0x10)
    FString m_id;                                                                     // 0x0010 (size: 0x10)
    EWBPNPlatform m_lastSeenPlatform;                                                 // 0x0020 (size: 0x1)
    FDateTime m_lastGameLogin;                                                        // 0x0028 (size: 0x8)
    FDateTime m_lastAccessed;                                                         // 0x0030 (size: 0x8)
    FWBPNAgeInformation m_ageInformation;                                             // 0x0038 (size: 0x58)
    EWBPNAgeCategory m_ageCategory;                                                   // 0x0090 (size: 0x1)
    TMap<FString, FWBPNGameLinkPlatformInfo> m_allPlatforms;                          // 0x0098 (size: 0x50)
    bool m_isMyGameLink;                                                              // 0x00E8 (size: 0x1)

}; // Size: 0xF0

struct FWBPNGameLinkPlatformInfo
{
    FDateTime m_accessTime;                                                           // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FWBPNGenerateDeviceAuthorizationTokenResponse
{
    FString m_url;                                                                    // 0x0000 (size: 0x10)
    FString m_code;                                                                   // 0x0010 (size: 0x10)
    FString m_deviceToken;                                                            // 0x0020 (size: 0x10)
    float m_pollInterval;                                                             // 0x0030 (size: 0x4)
    FDateTime m_expiresAt;                                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FWBPNGenerateDeviceLinkCodeResponse
{
    FString m_url;                                                                    // 0x0000 (size: 0x10)
    FString m_code;                                                                   // 0x0010 (size: 0x10)
    float m_pollInterval;                                                             // 0x0020 (size: 0x4)
    FDateTime m_expiresAt;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FWBPNGeolocationResponseData
{
    FString m_timezone;                                                               // 0x0000 (size: 0x10)
    FString m_countryCode;                                                            // 0x0010 (size: 0x10)
    FString m_territory;                                                              // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FWBPNGetAgeCategoryResponseData
{
    EWBPNAgeCategory m_ageCategory;                                                   // 0x0000 (size: 0x1)
    FWBPNLocationData m_location;                                                     // 0x0008 (size: 0x20)

}; // Size: 0x28

struct FWBPNLegalConfiguration
{
    TArray<FWBPNCountry> m_countries;                                                 // 0x0000 (size: 0x10)
    TArray<EWBPNLegalDocumentType> m_documentViewPriority;                            // 0x0010 (size: 0x10)
    FWBPNLegalLocalization m_localization;                                            // 0x0020 (size: 0x30)

}; // Size: 0x50

struct FWBPNLegalDocument
{
    FString m_id;                                                                     // 0x0000 (size: 0x10)
    TArray<FString> m_regions;                                                        // 0x0010 (size: 0x10)
    FDateTime m_effectiveAt;                                                          // 0x0020 (size: 0x8)
    FWBPNLocalizedField m_content;                                                    // 0x0028 (size: 0x80)
    FWBPNLocalizedField m_contentURL;                                                 // 0x00A8 (size: 0x80)
    FWBPNLocalizedField m_name;                                                       // 0x0128 (size: 0x80)
    EWBPNLegalDocumentType m_type;                                                    // 0x01A8 (size: 0x1)
    EWBPNPlatform m_platform;                                                         // 0x01A9 (size: 0x1)
    FDateTime m_createdAt;                                                            // 0x01B0 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x01B8 (size: 0x8)

}; // Size: 0x1C0

struct FWBPNLegalDocumentComplianceResponseData
{
    TArray<FWBPNLegalDocument> m_documents;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWBPNLegalDocumentConsent
{
    EWBPNPlatform m_platform;                                                         // 0x0000 (size: 0x1)
    FString m_documentId;                                                             // 0x0008 (size: 0x10)
    FDateTime m_createdAt;                                                            // 0x0018 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FWBPNLegalDocumentsConsentedToResponseData
{
    TArray<FWBPNLegalDocumentConsent> m_consents;                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWBPNLegalLocalization
{
    FString m_slug;                                                                   // 0x0000 (size: 0x10)
    FString m_gameSlug;                                                               // 0x0010 (size: 0x10)
    TArray<FWBPNLocalizedField> m_strings;                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FWBPNLegalTrackingConsentResponseData
{
    bool m_allowPerformanceTracking;                                                  // 0x0000 (size: 0x1)
    bool m_allowFunctionalTracking;                                                   // 0x0001 (size: 0x1)
    bool m_allowTargetingTracking;                                                    // 0x0002 (size: 0x1)
    FDateTime m_consentedAt;                                                          // 0x0008 (size: 0x8)
    FDateTime m_createdAt;                                                            // 0x0010 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FWBPNLocalizedField
{
    FString m_default;                                                                // 0x0000 (size: 0x10)
    FString m_rendered;                                                               // 0x0010 (size: 0x10)
    FString m_slug;                                                                   // 0x0020 (size: 0x10)
    TMap<FString, FString> m_localizations;                                           // 0x0030 (size: 0x50)

}; // Size: 0x80

struct FWBPNLocation
{
    EWBPNLocationType m_locationType;                                                 // 0x0000 (size: 0x1)
    FString m_locationValue;                                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FWBPNLocationData
{
    FString m_country;                                                                // 0x0000 (size: 0x10)
    FString m_territory;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWBPNLoginResponse
{
    FString m_accessToken;                                                            // 0x0000 (size: 0x10)
    int32 m_expiresIn;                                                                // 0x0010 (size: 0x4)
    bool m_mfaRequired;                                                               // 0x0014 (size: 0x1)
    FString m_refreshToken;                                                           // 0x0018 (size: 0x10)
    int32 m_refreshExpiresIn;                                                         // 0x0028 (size: 0x4)

}; // Size: 0x2F0

struct FWBPNPaginatedFriendDetails
{
    int32 m_total;                                                                    // 0x0000 (size: 0x4)
    int32 m_page;                                                                     // 0x0004 (size: 0x4)
    int32 m_pageSize;                                                                 // 0x0008 (size: 0x4)
    TArray<FWBPNFriendDetails> m_friends;                                             // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWBPNPaginatedFriendInvitations
{
    int32 m_total;                                                                    // 0x0000 (size: 0x4)
    int32 m_page;                                                                     // 0x0004 (size: 0x4)
    int32 m_pageSize;                                                                 // 0x0008 (size: 0x4)
    TArray<FWBPNFriendInvitationDetails> m_invitations;                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWBPNPresenceChangedNotification : public FWBPNRealtimeNotification
{
    FString m_friendId;                                                               // 0x0018 (size: 0x10)
    EWBPNPresenceState m_presence;                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FWBPNRealtimeClusterInfo
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    TArray<FWBPNRealtimeServerInfo> servers;                                          // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWBPNRealtimeData
{
    bool m_enabled;                                                                   // 0x0000 (size: 0x1)
    TMap<FString, FWBPNRealtimeClusterInfo> m_clusters;                               // 0x0008 (size: 0x50)

}; // Size: 0x78

struct FWBPNRealtimeNotification
{
    FString m_cmd;                                                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FWBPNRealtimeServerInfo
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString ws;                                                                       // 0x0010 (size: 0x10)
    FString wss;                                                                      // 0x0020 (size: 0x10)
    FString udp;                                                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FWBPNSdkData
{
    FWBPNRealtimeData m_realtime;                                                     // 0x0000 (size: 0x78)

}; // Size: 0x78

struct FWBPNTerritory
{
    FString m_code;                                                                   // 0x0000 (size: 0x10)
    FString m_name;                                                                   // 0x0010 (size: 0x10)
    int32 m_childAgeGate;                                                             // 0x0020 (size: 0x4)
    int32 m_adultAgeGate;                                                             // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FWBPNThirdPartyLink
{
    FDateTime m_createdAt;                                                            // 0x0000 (size: 0x8)
    FDateTime m_updatedAt;                                                            // 0x0008 (size: 0x8)
    FString m_authId;                                                                 // 0x0010 (size: 0x10)
    FString m_lastSeenUsername;                                                       // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FWBPNWizardingWorldAttributeData
{
    FString m_keyname;                                                                // 0x0000 (size: 0x10)
    FString m_value;                                                                  // 0x0010 (size: 0x10)
    FString m_issuer;                                                                 // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FWBPNWizardingWorldAttributeListData
{
    TArray<FWBPNWizardingWorldAttributeData> m_attributes;                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWBPNWizardingWorldData
{
    FString m_sourceUserId;                                                           // 0x0000 (size: 0x10)
    FString m_Source;                                                                 // 0x0010 (size: 0x10)
    FString m_issuer;                                                                 // 0x0020 (size: 0x10)
    FString m_groupHash;                                                              // 0x0030 (size: 0x10)
    TArray<FWBPNWizardingWorldLinkedAccountData> m_linkedAccounts;                    // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FWBPNWizardingWorldLinkAttributeData
{
    FString m_keyname;                                                                // 0x0000 (size: 0x10)
    FString m_value;                                                                  // 0x0010 (size: 0x10)
    FString m_iss;                                                                    // 0x0020 (size: 0x10)
    FString m_issuerKeynameHash;                                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FWBPNWizardingWorldLinkData
{
    FString m_Source;                                                                 // 0x0000 (size: 0x10)
    FString m_iss;                                                                    // 0x0010 (size: 0x10)
    FString m_groupHash;                                                              // 0x0020 (size: 0x10)
    FString m_groupLink;                                                              // 0x0030 (size: 0x10)
    TArray<FWBPNWizardingWorldLinkAttributeData> m_attributes;                        // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FWBPNWizardingWorldLinkedAccountData
{
    FString m_Source;                                                                 // 0x0000 (size: 0x10)
    FString m_iss;                                                                    // 0x0010 (size: 0x10)
    bool m_isParent;                                                                  // 0x0020 (size: 0x1)
    FString m_groupHash;                                                              // 0x0028 (size: 0x10)
    FString m_groupLink;                                                              // 0x0038 (size: 0x10)

}; // Size: 0x48

class UWBPNClient : public UObject
{
}; // Size: 0x298

#endif
