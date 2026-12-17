#ifndef UE4SS_SDK_cfcore_HPP
#define UE4SS_SDK_cfcore_HPP

#include "cfcore_enums.hpp"

struct FApiResponseErrorInternal
{
    int32 statusCode;                                                                 // 0x0000 (size: 0x4)
    int32 ErrorCode;                                                                  // 0x0004 (size: 0x4)
    FString Message;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FAssureServerModsUpdatedParams
{
    TArray<int64> modIds;                                                             // 0x0000 (size: 0x10)
    TArray<int64> devModIds;                                                          // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAuthToken
{
    FString Token;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAuthTokenResponse
{
    FAuthToken Data;                                                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBlockedDetails
{
    TArray<FString> serverIds;                                                        // 0x0000 (size: 0x10)
    TArray<int64> modIds;                                                             // 0x0010 (size: 0x10)
    TArray<int64> blockedUIModIds;                                                    // 0x0020 (size: 0x10)
    TArray<int64> blockedUIAuthorIds;                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FCFCoreApiRequestPagination
{
    int32 Index;                                                                      // 0x0000 (size: 0x4)
    int32 pageSize;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCFCoreApiResponseError
{
    bool cancelled;                                                                   // 0x0000 (size: 0x1)
    bool badRequest;                                                                  // 0x0001 (size: 0x1)
    bool entityNotFound;                                                              // 0x0002 (size: 0x1)
    bool serverUnreachable;                                                           // 0x0003 (size: 0x1)
    bool missingPriviliges;                                                           // 0x0004 (size: 0x1)
    bool tokenExpired;                                                                // 0x0005 (size: 0x1)
    bool resourceExpired;                                                             // 0x0006 (size: 0x1)
    bool failedToParseServerResponse;                                                 // 0x0007 (size: 0x1)
    int32 ErrorCode;                                                                  // 0x0008 (size: 0x4)
    FString Description;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCFCoreApiResponsePagination
{
    int32 Index;                                                                      // 0x0000 (size: 0x4)
    int32 pageSize;                                                                   // 0x0004 (size: 0x4)
    int32 resultCount;                                                                // 0x0008 (size: 0x4)
    int32 totalCount;                                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FCFCoreError
{
    bool isError;                                                                     // 0x0000 (size: 0x1)
    ECFCoreErrorCodes code;                                                           // 0x0001 (size: 0x1)
    FCFCoreApiResponseError apiError;                                                 // 0x0008 (size: 0x20)
    FString Description;                                                              // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FCFCoreFileSize
{
    int32 kb;                                                                         // 0x0000 (size: 0x4)
    int32 mb;                                                                         // 0x0004 (size: 0x4)
    int32 gb;                                                                         // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCFCoreGetCategoriesFilter
{
    int32 classId;                                                                    // 0x0000 (size: 0x4)
    bool classesOnly;                                                                 // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FCFCoreGetFilesFilter
{
    TArray<int64> fileIds;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCFCoreGetModsFilter
{
    TArray<int64> modIds;                                                             // 0x0000 (size: 0x10)
    TArray<int64> devModIds;                                                          // 0x0010 (size: 0x10)
    bool filterPcOnly;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FCFCoreGetModsHighlightsFilter
{
    TArray<int64> excludedModIds;                                                     // 0x0000 (size: 0x10)
    FCFCoreGetModsHighlightsFilters filters;                                          // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FCFCoreGetModsHighlightsFilters
{
    bool carousel;                                                                    // 0x0000 (size: 0x1)
    bool banners;                                                                     // 0x0001 (size: 0x1)
    bool Categories;                                                                  // 0x0002 (size: 0x1)
    bool latest;                                                                      // 0x0003 (size: 0x1)
    bool mostDownloaded;                                                              // 0x0004 (size: 0x1)
    bool premium;                                                                     // 0x0005 (size: 0x1)
    bool trending;                                                                    // 0x0006 (size: 0x1)
    bool themePages;                                                                  // 0x0007 (size: 0x1)

}; // Size: 0x8

struct FCFCoreInitializationOptions
{
    FString userContextId;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCFCoreMod
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    int32 gamePopularityRank;                                                         // 0x0010 (size: 0x4)
    FString Name;                                                                     // 0x0018 (size: 0x10)
    FString slug;                                                                     // 0x0028 (size: 0x10)
    FModLinks links;                                                                  // 0x0038 (size: 0x50)
    FString summary;                                                                  // 0x0088 (size: 0x10)
    ECFCoreModStatus status;                                                          // 0x0098 (size: 0x1)
    int64 downloadCount;                                                              // 0x00A0 (size: 0x8)
    bool isFeatured;                                                                  // 0x00A8 (size: 0x1)
    int32 classId;                                                                    // 0x00AC (size: 0x4)
    int32 primaryCategoryId;                                                          // 0x00B0 (size: 0x4)
    TArray<FCategory> Categories;                                                     // 0x00B8 (size: 0x10)
    TArray<FModAuthor> authors;                                                       // 0x00C8 (size: 0x10)
    FModAsset logo;                                                                   // 0x00D8 (size: 0x50)
    TArray<FModAsset> screenshots;                                                    // 0x0128 (size: 0x10)
    TArray<FModAsset> videos;                                                         // 0x0138 (size: 0x10)
    int64 mainFileId;                                                                 // 0x0148 (size: 0x8)
    TArray<FFile> latestFiles;                                                        // 0x0150 (size: 0x10)
    TArray<FFileIndex> latestFilesIndexes;                                            // 0x0160 (size: 0x10)
    FDateTime dateCreated;                                                            // 0x0170 (size: 0x8)
    FDateTime dateModified;                                                           // 0x0178 (size: 0x8)
    FDateTime dateReleased;                                                           // 0x0180 (size: 0x8)
    bool allowModDistribution;                                                        // 0x0188 (size: 0x1)
    bool isAvailable;                                                                 // 0x0189 (size: 0x1)
    FRatingDetails RatingDetails;                                                     // 0x0190 (size: 0x20)
    FPremiumDetails PremiumDetails;                                                   // 0x01B0 (size: 0x48)

}; // Size: 0x1F8

struct FCFCoreSearchModsFilter
{
    int32 classId;                                                                    // 0x0000 (size: 0x4)
    int32 categoryId;                                                                 // 0x0004 (size: 0x4)
    FString GameVersion;                                                              // 0x0008 (size: 0x10)
    FString searchFilter;                                                             // 0x0018 (size: 0x10)
    ECFCoreModsSearchSortField sortField;                                             // 0x0028 (size: 0x1)
    ECFCoreSortOrder sortOrder;                                                       // 0x0029 (size: 0x1)
    ECFCoreModLoaderType modLoaderType;                                               // 0x002A (size: 0x1)
    int32 gameVersionTypeId;                                                          // 0x002C (size: 0x4)
    int32 authorId;                                                                   // 0x0030 (size: 0x4)
    int32 primaryAuthorId;                                                            // 0x0034 (size: 0x4)
    ECFCorePremiumFilterType premiumFilterType;                                       // 0x0038 (size: 0x1)
    int64 modsSearchEnhancedFeatures;                                                 // 0x0040 (size: 0x8)

}; // Size: 0x48

struct FCFCoreSettings
{
    FString defaultLanguage;                                                          // 0x0000 (size: 0x10)
    int64 gameId;                                                                     // 0x0010 (size: 0x8)
    FString apiKey;                                                                   // 0x0018 (size: 0x10)
    int32 maxConcurrentInstallations;                                                 // 0x0028 (size: 0x4)
    FString modsDirectory;                                                            // 0x0030 (size: 0x10)
    EModsDirectoryMode modsDirectoryMode;                                             // 0x0040 (size: 0x1)
    FString userDataDirectory;                                                        // 0x0048 (size: 0x10)
    bool IsServer;                                                                    // 0x0058 (size: 0x1)
    bool isServerPcOnly;                                                              // 0x0059 (size: 0x1)
    FCFCoreSettingsThrottling throttling;                                             // 0x0060 (size: 0x8)
    FCFCoreSettingsPremiumMods premiumMods;                                           // 0x0068 (size: 0x10)
    FCFCoreSettingsLogger logger;                                                     // 0x0078 (size: 0xC)
    TSet<int64> dynamicContentCategoryIds;                                            // 0x0088 (size: 0x50)
    FCFCoreSettingsAnalytics Analytics;                                               // 0x00D8 (size: 0x2)

}; // Size: 0xE0

struct FCFCoreSettingsAnalytics
{
    bool performanceAndStability;                                                     // 0x0000 (size: 0x1)
    bool userEngagement;                                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FCFCoreSettingsLogger
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    int32 History;                                                                    // 0x0004 (size: 0x4)
    int32 maxSizeInMB;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCFCoreSettingsPremiumMods
{
    FString publicKeyPem;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCFCoreSettingsThrottling
{
    int64 diskWriteBytesPerSec;                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCarouselItem
{
    FString mainTitle;                                                                // 0x0000 (size: 0x10)
    FString subTitle;                                                                 // 0x0010 (size: 0x10)
    FString mainImageUrl;                                                             // 0x0020 (size: 0x10)
    FString tileImageUrl;                                                             // 0x0030 (size: 0x10)
    FString customTag;                                                                // 0x0040 (size: 0x10)
    FString ctaText;                                                                  // 0x0050 (size: 0x10)
    FCarouselItemDestination Destination;                                             // 0x0060 (size: 0x10)
    ECFCoreCarouselItemLayout layout;                                                 // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FCarouselItemDestination
{
    ECFCoreCarouselItemDestinationType Type;                                          // 0x0000 (size: 0x1)
    int64 Value;                                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCategory
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    FString Name;                                                                     // 0x0010 (size: 0x10)
    FString slug;                                                                     // 0x0020 (size: 0x10)
    FString URL;                                                                      // 0x0030 (size: 0x10)
    FString iconUrl;                                                                  // 0x0040 (size: 0x10)
    FDateTime dateModified;                                                           // 0x0050 (size: 0x8)
    bool isClass;                                                                     // 0x0058 (size: 0x1)
    int64 classId;                                                                    // 0x0060 (size: 0x8)
    int64 parentCategoryId;                                                           // 0x0068 (size: 0x8)
    int32 displayIndex;                                                               // 0x0070 (size: 0x4)

}; // Size: 0x78

struct FCategoryArrayResponse
{
    TArray<FCategory> Data;                                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCookerVersion
{
    FString Build;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCreateCookedModFileRequest
{
    ECFCorePlatform Platform;                                                         // 0x0000 (size: 0x1)
    int64 fileLength;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCreateModFileChunkedResponse
{
    FModFileChunkedInfo Data;                                                         // 0x0000 (size: 0x38)

}; // Size: 0x38

struct FCreateModFileRequest
{
    ECFCoreChangelogMarkupType changelogType;                                         // 0x0000 (size: 0x1)
    FString changelog;                                                                // 0x0008 (size: 0x10)
    FString Filename;                                                                 // 0x0018 (size: 0x10)
    FString DisplayName;                                                              // 0x0028 (size: 0x10)
    TArray<int64> gameVersionIds;                                                     // 0x0038 (size: 0x10)
    ECFCoreFileReleaseType releaseType;                                               // 0x0048 (size: 0x1)
    FModFileCookingOptions cookingOptions;                                            // 0x0050 (size: 0x18)
    int64 fileLength;                                                                 // 0x0068 (size: 0x8)

}; // Size: 0x70

struct FCreateModFileResponse
{
    FUploadedModFile Data;                                                            // 0x0000 (size: 0x28)

}; // Size: 0x28

struct FCreateModRequest
{
    int64 classId;                                                                    // 0x0000 (size: 0x8)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString summary;                                                                  // 0x0018 (size: 0x10)
    ECFCoreMakrupType descriptionType;                                                // 0x0028 (size: 0x1)
    FString Description;                                                              // 0x0030 (size: 0x10)
    int64 primaryCategoryId;                                                          // 0x0040 (size: 0x8)
    TArray<int64> gameCategoryIds;                                                    // 0x0048 (size: 0x10)
    bool isExperimental;                                                              // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FDirectDownloadDomainEx
{
    FString domain;                                                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDirectDownloadDomainExResponse
{
    FDirectDownloadDomainEx Data;                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FEntitlementCampaign
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    FString Name;                                                                     // 0x0010 (size: 0x10)
    FDateTime createdAt;                                                              // 0x0020 (size: 0x8)
    FDateTime expiresAt;                                                              // 0x0028 (size: 0x8)
    ECFCoreEntitlmentCampaignType Type;                                               // 0x0030 (size: 0x1)
    bool isDeleted;                                                                   // 0x0031 (size: 0x1)
    int32 codeLength;                                                                 // 0x0034 (size: 0x4)
    FString extraData;                                                                // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FEntitlementsRedeemCodeRequest
{
    FString code;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FEntitlementsRedeemCodeResponse
{
    FEntitlementCampaign Data;                                                        // 0x0000 (size: 0x48)

}; // Size: 0x48

struct FExternalAuthAdditionalInfo
{
    FDateTime eulaAcceptTime;                                                         // 0x0000 (size: 0x8)
    FString environment;                                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FExternalAuthAdditionalInfoRequestDto
{
    FString eulaAcceptTime;                                                           // 0x0000 (size: 0x10)
    FString environment;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FFile
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    int64 modId;                                                                      // 0x0010 (size: 0x8)
    bool isAvailable;                                                                 // 0x0018 (size: 0x1)
    FString DisplayName;                                                              // 0x0020 (size: 0x10)
    FString Filename;                                                                 // 0x0030 (size: 0x10)
    ECFCoreFileReleaseType releaseType;                                               // 0x0040 (size: 0x1)
    ECFCoreFileStatus fileStatus;                                                     // 0x0041 (size: 0x1)
    TArray<FFileHash> hashes;                                                         // 0x0048 (size: 0x10)
    FDateTime fileDate;                                                               // 0x0058 (size: 0x8)
    int64 fileLength;                                                                 // 0x0060 (size: 0x8)
    int64 fileSizeOnDisk;                                                             // 0x0068 (size: 0x8)
    int64 downloadCount;                                                              // 0x0070 (size: 0x8)
    FString downloadUrl;                                                              // 0x0078 (size: 0x10)
    TArray<FString> gameVersions;                                                     // 0x0088 (size: 0x10)
    TArray<FSortableGameVersion> sortableGameVersions;                                // 0x0098 (size: 0x10)
    TArray<FFileDependency> dependencies;                                             // 0x00A8 (size: 0x10)
    bool ExposeAsAlternative;                                                         // 0x00B8 (size: 0x1)
    int64 parentProjectFileId;                                                        // 0x00C0 (size: 0x8)
    int64 alternateFileId;                                                            // 0x00C8 (size: 0x8)
    bool isServerPack;                                                                // 0x00D0 (size: 0x1)
    int64 serverPackFileId;                                                           // 0x00D8 (size: 0x8)
    int64 fileFingerprint;                                                            // 0x00E0 (size: 0x8)
    TArray<FFileModule> modules;                                                      // 0x00E8 (size: 0x10)
    FFileCookingInfo cookingInfo;                                                     // 0x00F8 (size: 0x10)

}; // Size: 0x108

struct FFileArrayResponse
{
    TArray<FFile> Data;                                                               // 0x0000 (size: 0x10)
    FCFCoreApiResponsePagination pagination;                                          // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FFileCookingInfo
{
    FString CookerVersion;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FFileDeltaDiff
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    int64 modId;                                                                      // 0x0010 (size: 0x8)
    int64 oldFileId;                                                                  // 0x0018 (size: 0x8)
    int64 newFileId;                                                                  // 0x0020 (size: 0x8)
    ECFCoreFileDeltaDiffStatus status;                                                // 0x0028 (size: 0x1)
    FString downloadUrl;                                                              // 0x0030 (size: 0x10)
    FString Filename;                                                                 // 0x0040 (size: 0x10)
    FDateTime dateCreated;                                                            // 0x0050 (size: 0x8)
    FDateTime dateModified;                                                           // 0x0058 (size: 0x8)
    int64 fileLength;                                                                 // 0x0060 (size: 0x8)
    int64 fileSizeOnDisk;                                                             // 0x0068 (size: 0x8)
    TArray<FFileHash> hashes;                                                         // 0x0070 (size: 0x10)
    FString extraJsonData;                                                            // 0x0080 (size: 0x10)

}; // Size: 0x90

struct FFileDeltaDiffExtraData
{
    int32 Version;                                                                    // 0x0000 (size: 0x4)
    TArray<FFileDeltaDiffExtraDataFileInfo> files;                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FFileDeltaDiffExtraDataFileInfo
{
    FString Path;                                                                     // 0x0000 (size: 0x10)
    FString patchFilename;                                                            // 0x0010 (size: 0x10)
    FString originalFilename;                                                         // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FFileDependency
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)
    int64 fileId;                                                                     // 0x0008 (size: 0x8)
    ECFCoreFileRelationType relationType;                                             // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FFileHash
{
    FString Value;                                                                    // 0x0000 (size: 0x10)
    ECFCoreHashAlgo algo;                                                             // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FFileIndex
{
    FString GameVersion;                                                              // 0x0000 (size: 0x10)
    int64 fileId;                                                                     // 0x0010 (size: 0x8)
    FString Filename;                                                                 // 0x0018 (size: 0x10)
    ECFCoreFileReleaseType releaseType;                                               // 0x0028 (size: 0x1)
    int32 gameVersionTypeId;                                                          // 0x002C (size: 0x4)
    ECFCoreModLoaderType modLoader;                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FFileModule
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int64 fingerprint;                                                                // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FFileTransferProgress
{
    int32 progress;                                                                   // 0x0000 (size: 0x4)
    int64 transferredBytes;                                                           // 0x0008 (size: 0x8)
    int64 bytesPerSecond;                                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FFinalizePurchaseRequest
{
    FString transactionId;                                                            // 0x0000 (size: 0x10)
    ECFCoreExternalAuthProvider Provider;                                             // 0x0010 (size: 0x1)
    FString Token;                                                                    // 0x0018 (size: 0x10)
    TMap<FString, FString> tracking;                                                  // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FGame
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString slug;                                                                     // 0x0018 (size: 0x10)
    FDateTime dateModified;                                                           // 0x0028 (size: 0x8)
    FGameAssets assets;                                                               // 0x0030 (size: 0x30)
    ECFCoreStatus status;                                                             // 0x0060 (size: 0x1)
    ECFCoreApiStatus apiStatus;                                                       // 0x0061 (size: 0x1)

}; // Size: 0x68

struct FGameAssets
{
    FString iconUrl;                                                                  // 0x0000 (size: 0x10)
    FString tileUrl;                                                                  // 0x0010 (size: 0x10)
    FString coverUrl;                                                                 // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FGamePlaySessionParams
{
    int32 sessionLengthInSecs;                                                        // 0x0000 (size: 0x4)
    ECFCoreSessionType sessionType;                                                   // 0x0004 (size: 0x1)
    TArray<int64> modIds;                                                             // 0x0008 (size: 0x10)
    FString serverName;                                                               // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGameResponse
{
    FGame Data;                                                                       // 0x0000 (size: 0x68)

}; // Size: 0x68

struct FGameVersionByTypeArrayResponse
{
    TArray<FGameVersionsByType> Data;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGameVersionDetailed
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString slug;                                                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGameVersionType
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 gameId;                                                                     // 0x0008 (size: 0x8)
    FString Name;                                                                     // 0x0010 (size: 0x10)
    FString slug;                                                                     // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FGameVersionTypeArrayResponse
{
    TArray<FGameVersionType> Data;                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGameVersionsByType
{
    int64 Type;                                                                       // 0x0000 (size: 0x8)
    TArray<FString> versions;                                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGameVersionsDetailedByType
{
    int64 Type;                                                                       // 0x0000 (size: 0x8)
    TArray<FGameVersionDetailed> versions;                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGameVersionsDetailedByTypeArrayResponse
{
    TArray<FGameVersionsDetailedByType> Data;                                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGenPremiumCheckoutUrlRequest
{
    TArray<int64> modIds;                                                             // 0x0000 (size: 0x10)
    TMap<FString, FString> tracking;                                                  // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FGeneratePremiumCheckoutUrlResponse
{
    FString Data;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGenerateTempTokenResponse
{
    FString Data;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGetAuthTokenByExternalProviderRequestDto
{
    FString Provider;                                                                 // 0x0000 (size: 0x10)
    FString Token;                                                                    // 0x0010 (size: 0x10)
    FExternalAuthAdditionalInfoRequestDto additionalInfo;                             // 0x0020 (size: 0x20)

}; // Size: 0x40

struct FGetAuthTokenRequestDto
{
    FString email;                                                                    // 0x0000 (size: 0x10)
    int32 otp;                                                                        // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FGetBlockedDetailsResponse
{
    FBlockedDetails Data;                                                             // 0x0000 (size: 0x40)

}; // Size: 0x40

struct FGetCookerSdkVersionResponse
{
    FCookerVersion Data;                                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGetFilesByIdsRequestDto
{
    TArray<int64> fileIds;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGetModFileDeltaDiffResponse
{
    FFileDeltaDiff Data;                                                              // 0x0000 (size: 0x90)

}; // Size: 0x90

struct FGetModFileDownloadUrlResponse
{
    FModFileDownloadUrl Data;                                                         // 0x0000 (size: 0x20)
    FString sig;                                                                      // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FGetModsByIdsRequestDto
{
    TArray<int64> modIds;                                                             // 0x0000 (size: 0x10)
    TArray<int64> devModIds;                                                          // 0x0010 (size: 0x10)
    bool filterPcOnly;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FGetModsHighlightsRequestDto : public FCFCoreGetModsHighlightsFilter
{
    int64 gameId;                                                                     // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FGetModsHighlightsResponse
{
    FModsHighlights Data;                                                             // 0x0000 (size: 0x60)

}; // Size: 0x60

struct FGetModsHighlightsV2Response
{
    FModsHighlightsV2 Data;                                                           // 0x0000 (size: 0x80)

}; // Size: 0x80

struct FInitiatePurchaseRequest
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)
    ECFCoreExternalAuthProvider Provider;                                             // 0x0008 (size: 0x1)
    FString Token;                                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FInitiatePurchaseResponse
{
    FPurchaseDetails Data;                                                            // 0x0000 (size: 0x20)

}; // Size: 0x20

struct FInstallModAdditionalParams
{
    TMap<FString, FString> tracking;                                                  // 0x0000 (size: 0x50)
    int32 throttleDownloadKbps;                                                       // 0x0050 (size: 0x4)
    bool dynamicContent;                                                              // 0x0054 (size: 0x1)

}; // Size: 0x58

struct FInstalledMod
{
    FDateTime dateInstalled;                                                          // 0x0000 (size: 0x8)
    FDateTime dateUpdated;                                                            // 0x0008 (size: 0x8)
    EInstalledModStatus status;                                                       // 0x0010 (size: 0x1)
    FString pathOnDisk;                                                               // 0x0018 (size: 0x10)
    bool Enabled;                                                                     // 0x0028 (size: 0x1)
    FCFCoreMod details;                                                               // 0x0030 (size: 0x1F8)
    FFile installedFile;                                                              // 0x0228 (size: 0x108)
    FFile latestUpdatedFile;                                                          // 0x0330 (size: 0x108)
    bool dynamicContent;                                                              // 0x0438 (size: 0x1)

}; // Size: 0x440

struct FInstalledModArray
{
    TArray<FInstalledMod> installedMods;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInternalSettings
{
    FString apiBaseUrl;                                                               // 0x0000 (size: 0x10)
    FString chunkedUploadServerUrl;                                                   // 0x0010 (size: 0x10)
    FString analyticsUrl;                                                             // 0x0020 (size: 0x10)
    FString userAgent;                                                                // 0x0030 (size: 0x10)
    FString Platform;                                                                 // 0x0040 (size: 0x10)
    FString pluginVersion;                                                            // 0x0050 (size: 0x10)
    float httpFileDownloadTimeoutSecs;                                                // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FJwtPayload
{
    int64 sub;                                                                        // 0x0000 (size: 0x8)
    int64 iat;                                                                        // 0x0008 (size: 0x8)
    int64 Exp;                                                                        // 0x0010 (size: 0x8)
    TArray<FString> Scope;                                                            // 0x0018 (size: 0x10)
    FString iss;                                                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FLibraryProgress
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)
    int64 fileId;                                                                     // 0x0008 (size: 0x8)
    ELibraryProgressState State;                                                      // 0x0010 (size: 0x1)
    FLibraryProgressDataTransfer dataTransfer;                                        // 0x0018 (size: 0x28)

}; // Size: 0x40

struct FLibraryProgressDataTransfer
{
    int32 progress;                                                                   // 0x0000 (size: 0x4)
    int64 transferredBytes;                                                           // 0x0008 (size: 0x8)
    int64 transferRateBytesPerSecond;                                                 // 0x0010 (size: 0x8)
    FString Filename;                                                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FMatchPlatformFilesFilter
{
    TArray<int64> fileIds;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FMe
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString username;                                                                 // 0x0018 (size: 0x10)
    FString email;                                                                    // 0x0028 (size: 0x10)
    FString avatarUrl;                                                                // 0x0038 (size: 0x10)
    FDateTime dateCreated;                                                            // 0x0048 (size: 0x8)
    bool hasConnectedAccount;                                                         // 0x0050 (size: 0x1)
    FMePhasingData phasingData;                                                       // 0x0054 (size: 0xC)
    FDateTime eulaLastAgreed;                                                         // 0x0060 (size: 0x8)

}; // Size: 0x68

struct FMePhasingData
{
    int32 deltaDiffs;                                                                 // 0x0000 (size: 0x4)
    int32 analyticsUserEngagement;                                                    // 0x0004 (size: 0x4)
    int32 analyticsPerfAndStability;                                                  // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMeResponse
{
    FMe Data;                                                                         // 0x0000 (size: 0x68)

}; // Size: 0x68

struct FModArrayResponse
{
    TArray<FCFCoreMod> Data;                                                          // 0x0000 (size: 0x10)
    FCFCoreApiResponsePagination pagination;                                          // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FModAsset
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 modId;                                                                      // 0x0008 (size: 0x8)
    FString Title;                                                                    // 0x0010 (size: 0x10)
    FString Description;                                                              // 0x0020 (size: 0x10)
    FString thumbnailUrl;                                                             // 0x0030 (size: 0x10)
    FString URL;                                                                      // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FModAuthor
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString URL;                                                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FModBrowsingFunnelParams
{
    FString pageName;                                                                 // 0x0000 (size: 0x10)
    FString pageComponent;                                                            // 0x0010 (size: 0x10)
    FString shelfName;                                                                // 0x0020 (size: 0x10)
    int64 modId;                                                                      // 0x0030 (size: 0x8)
    int64 pageId;                                                                     // 0x0038 (size: 0x8)
    int64 itemPosition;                                                               // 0x0040 (size: 0x8)
    FString actionType;                                                               // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FModFileChunkMetadata
{
    FString chunkedUploadId;                                                          // 0x0000 (size: 0x10)
    int32 totalChunks;                                                                // 0x0010 (size: 0x4)
    int32 chunkIndex;                                                                 // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FModFileChunkedInfo
{
    int64 fileId;                                                                     // 0x0000 (size: 0x8)
    FString Directory;                                                                // 0x0008 (size: 0x10)
    FString Filename;                                                                 // 0x0018 (size: 0x10)
    FString uploadId;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FModFileCookingOptions
{
    bool isSourceFile;                                                                // 0x0000 (size: 0x1)
    ECFCoreAutoCookingType autoCookingType;                                           // 0x0001 (size: 0x1)
    FString CookerVersion;                                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FModFileDownloadUrl
{
    FString URL;                                                                      // 0x0000 (size: 0x10)
    FString securedParams;                                                            // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FModIdArrayResponse
{
    TArray<int64> Data;                                                               // 0x0000 (size: 0x10)
    FString sig;                                                                      // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FModInstallParams
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)
    bool isUpdate;                                                                    // 0x0008 (size: 0x1)
    bool Success;                                                                     // 0x0009 (size: 0x1)

}; // Size: 0x10

struct FModLinks
{
    FString websiteUrl;                                                               // 0x0000 (size: 0x10)
    FString wikiUrl;                                                                  // 0x0010 (size: 0x10)
    FString issuesUrl;                                                                // 0x0020 (size: 0x10)
    FString sourceUrl;                                                                // 0x0030 (size: 0x10)
    FString modManagementUrl;                                                         // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FModResponse
{
    FCFCoreMod Data;                                                                  // 0x0000 (size: 0x1F8)

}; // Size: 0x1F8

struct FModsDirInfo
{
    FString pathOnDisk;                                                               // 0x0000 (size: 0x10)
    int64 totalDiskSizeInBytes;                                                       // 0x0010 (size: 0x8)
    int64 freeDiskSizeInBytes;                                                        // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FModsHighlights
{
    TArray<FCategory> Categories;                                                     // 0x0000 (size: 0x10)
    TArray<FCFCoreMod> carousel;                                                      // 0x0010 (size: 0x10)
    TArray<FCFCoreMod> premium;                                                       // 0x0020 (size: 0x10)
    TArray<FCFCoreMod> trending;                                                      // 0x0030 (size: 0x10)
    TArray<FCFCoreMod> mostDownloaded;                                                // 0x0040 (size: 0x10)
    TArray<FCFCoreMod> latest;                                                        // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FModsHighlightsV2
{
    TArray<FCategory> Categories;                                                     // 0x0000 (size: 0x10)
    TArray<FCarouselItem> carousel;                                                   // 0x0010 (size: 0x10)
    TArray<FCarouselItem> banners;                                                    // 0x0020 (size: 0x10)
    TArray<FCFCoreMod> premium;                                                       // 0x0030 (size: 0x10)
    TArray<FCFCoreMod> trending;                                                      // 0x0040 (size: 0x10)
    TArray<FCFCoreMod> mostDownloaded;                                                // 0x0050 (size: 0x10)
    TArray<FCFCoreMod> latest;                                                        // 0x0060 (size: 0x10)
    TArray<FThemePage> themePages;                                                    // 0x0070 (size: 0x10)

}; // Size: 0x80

struct FModsUpdateProgress
{
    EModsUpdateProgressState State;                                                   // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FMyRatings
{
    TArray<int32> upvotes;                                                            // 0x0000 (size: 0x10)
    TArray<int32> downvotes;                                                          // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FMyRatingsResponse
{
    FMyRatings Data;                                                                  // 0x0000 (size: 0x20)

}; // Size: 0x20

struct FPremiumDetails
{
    bool isPremium;                                                                   // 0x0000 (size: 0x1)
    bool isFreemium;                                                                  // 0x0001 (size: 0x1)
    float tierPrice;                                                                  // 0x0004 (size: 0x4)
    FString CurrencySymbol;                                                           // 0x0008 (size: 0x10)
    FPremiumDetailsPlatformData platformData;                                         // 0x0018 (size: 0x10)
    FPremiumDetailsDiscount discountData;                                             // 0x0028 (size: 0x20)

}; // Size: 0x48

struct FPremiumDetailsDiscount
{
    float discountPrice;                                                              // 0x0000 (size: 0x4)
    float percent;                                                                    // 0x0004 (size: 0x4)
    FDateTime endDate;                                                                // 0x0008 (size: 0x8)
    FPremiumDetailsPlatformData platformData;                                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FPremiumDetailsPlatformData
{
    FString productId;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPremiumModsCheckRequestDto
{
    TArray<int64> modIds;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPremiumModsCheckRequestResponse
{
    TArray<int64> Data;                                                               // 0x0000 (size: 0x10)
    FString sig;                                                                      // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FPurchaseDetails
{
    FString productId;                                                                // 0x0000 (size: 0x10)
    FString transactionId;                                                            // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FRatingDetails
{
    float rating;                                                                     // 0x0000 (size: 0x4)
    int64 totalRatings;                                                               // 0x0008 (size: 0x8)
    int64 positiveRatings;                                                            // 0x0010 (size: 0x8)
    ECFCoreRatingScore score;                                                         // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FReportModRequestDto
{
    int64 reportReasonId;                                                             // 0x0000 (size: 0x8)
    FString reportText;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FReportingReason
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString slug;                                                                     // 0x0008 (size: 0x10)
    FString Name;                                                                     // 0x0018 (size: 0x10)
    FString Description;                                                              // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FReportingReasonsResponse
{
    TArray<FReportingReason> Data;                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSDKVersion
{
    int32 Build;                                                                      // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FSDKVersionResponse
{
    FSDKVersion Data;                                                                 // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FSendSecurityCodeRequestDto
{
    FString email;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSharedContextInfo
{
    FString machineId;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSortableGameVersion
{
    FString gameVersionName;                                                          // 0x0000 (size: 0x10)
    FString gameVersionPadded;                                                        // 0x0010 (size: 0x10)
    FString GameVersion;                                                              // 0x0020 (size: 0x10)
    FDateTime gameVersionReleaseDate;                                                 // 0x0030 (size: 0x8)
    int32 gameVersionTypeId;                                                          // 0x0038 (size: 0x4)

}; // Size: 0x40

struct FStringResponse
{
    FString Data;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSubscribeRequest
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FTerms
{
    FDateTime updateDate;                                                             // 0x0000 (size: 0x8)
    FTermsContent content;                                                            // 0x0008 (size: 0xC8)

}; // Size: 0xD0

struct FTermsButton
{
    FString Text;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTermsButtons
{
    FTermsButton agree;                                                               // 0x0000 (size: 0x10)
    FTermsButton disagree;                                                            // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FTermsContent
{
    FString Language;                                                                 // 0x0000 (size: 0x10)
    FString plainText;                                                                // 0x0010 (size: 0x10)
    FString html;                                                                     // 0x0020 (size: 0x10)
    FTermsButtons buttons;                                                            // 0x0030 (size: 0x20)
    FTermsLinks links;                                                                // 0x0050 (size: 0x78)

}; // Size: 0xC8

struct FTermsLink
{
    bool required;                                                                    // 0x0000 (size: 0x1)
    FString Text;                                                                     // 0x0008 (size: 0x10)
    FString URL;                                                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FTermsLinks
{
    FTermsLink website;                                                               // 0x0000 (size: 0x28)
    FTermsLink Terms;                                                                 // 0x0028 (size: 0x28)
    FTermsLink privacy;                                                               // 0x0050 (size: 0x28)

}; // Size: 0x78

struct FTermsResponse
{
    FTerms Data;                                                                      // 0x0000 (size: 0xD0)

}; // Size: 0xD0

struct FThemePage
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    FString bannerUrl;                                                                // 0x0008 (size: 0x10)
    FString mainTitle;                                                                // 0x0018 (size: 0x10)
    FString subTitle;                                                                 // 0x0028 (size: 0x10)
    TArray<int64> modIds;                                                             // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FUnblockModsRequest
{
    TArray<int64> blockedAuthors;                                                     // 0x0000 (size: 0x10)
    TArray<int64> blockedMods;                                                        // 0x0010 (size: 0x10)
    TArray<int64> blockedServerMods;                                                  // 0x0020 (size: 0x10)
    TArray<FString> blockedServers;                                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FUpdateModRequest : public FCreateModRequest
{
}; // Size: 0x60

struct FUploadModFileChunkResponse
{
    bool Data;                                                                        // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FUploadedModFile
{
    int64 fileId;                                                                     // 0x0000 (size: 0x8)
    FString Directory;                                                                // 0x0008 (size: 0x10)
    FString Filename;                                                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FUserContextInfo
{
    FString AuthToken;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

class UCFCoreBPLibrary : public UBlueprintFunctionLibrary
{

    void MakeUpdateModRequest(int64 class_id, FString Name, FString summary, ECFCoreMakrupType description_type, FString Description, int64 primary_category_id, const TArray<int64>& game_category_ids, bool is_experimental);
    void MakeSettingsFromProjectConfig();
    void MakeSettings(FString default_language, int64 game_id, FString api_key, FString mods_directory, FString user_data_directory, int32 max_concurrent_installations);
    void MakeSearchModsFilter(int32 class_id, int32 category_id, FString game_version, FString search_filter, ECFCoreModsSearchSortField sort_field, ECFCoreSortOrder sort_order, ECFCoreModLoaderType mod_loader_type, int32 game_version_type_id, ECFCorePremiumFilterType premiumFilter);
    void MakeGetCategoriesFilter(int32 class_id);
    void MakeExternalAuthAdditionalInfo(FDateTime eulaAcceptTime);
    void MakeCreateModRequest(int64 class_id, FString Name, FString summary, ECFCoreMakrupType description_type, FString Description, int64 primary_category_id, const TArray<int64>& game_category_ids, bool is_experimental);
    void MakeCreateModFileRequest(ECFCoreChangelogMarkupType changelog_type, FString changelog, FString Filename, FString DisplayName, const TArray<int64>& gameVersionIds, ECFCoreFileReleaseType releaseType, const FModFileCookingOptions& cookingOptions);
    void MakeAssureServerModsUpdatedParams(const TArray<int64>& modIds, const TArray<int64>& devModIds);
    void MakeApiRequestPagination(int32 Index, int32 page_size);
    void FormatFileSize(int64 Bytes);
    void ExtractIdFromExtraData(FString InExtraData, FString InFieldName);
    void BreakFileSize(int64 Bytes);
}; // Size: 0x28

class UCFCoreEditorSettings : public UObject
{
    FString defaultLanguage;                                                          // 0x0028 (size: 0x10)
    int64 gameId;                                                                     // 0x0038 (size: 0x8)
    FString apiKey;                                                                   // 0x0040 (size: 0x10)
    int32 maxConcurrentInstallations;                                                 // 0x0050 (size: 0x4)
    FString modsDirectory;                                                            // 0x0058 (size: 0x10)
    EModsDirectoryMode modsDirectoryMode;                                             // 0x0068 (size: 0x1)
    FString userDataDirectory;                                                        // 0x0070 (size: 0x10)
    bool IsServer;                                                                    // 0x0080 (size: 0x1)
    bool isServerPcOnly;                                                              // 0x0081 (size: 0x1)
    FCFCoreSettingsThrottling throttling;                                             // 0x0088 (size: 0x8)
    FCFCoreSettingsPremiumMods premiumMods;                                           // 0x0090 (size: 0x10)
    FCFCoreSettingsLogger logger;                                                     // 0x00A0 (size: 0xC)
    TSet<int64> dynamicContentCategoryIds;                                            // 0x00B0 (size: 0x50)
    FCFCoreSettingsAnalytics Analytics;                                               // 0x0100 (size: 0x2)

}; // Size: 0x108

class UCFCoreSubsystem : public UEngineSubsystem
{

    void UpdateMod(int64 mod_id, const FUpdateModRequest& update_mod_request, FString avatar_image_filename, FUpdateModOn_success on_success, FUpdateModOn_error on_error);
    void Unitialize(const FUnitializeOnUninitialized& OnUninitialized, const FUnitializeOnError& OnError);
    void UninstallMod(int64 mod_id, FUninstallModOn_uninstalled on_uninstalled, FUninstallModOn_error on_error);
    void SynchronizeWithServer(FSynchronizeWithServerOn_success on_success, const FSynchronizeWithServerOn_error& on_error);
    void SendSecurityCode(FString email, FSendSecurityCodeOn_success on_success, FSendSecurityCodeOn_error on_error);
    void PremiumModsCheck(const TArray<int64>& InModIds, const FPremiumModsCheckOnSuccess& OnSuccess, const FPremiumModsCheckOnError& OnError);
    void PerformModsValidation(const TArray<FInstalledMod>& installed_mods, FPerformModsValidationOn_success on_success, FPerformModsValidationOn_error on_error);
    void OverridePublicKey(FString InPublicKeyPem, const FOverridePublicKeyOnSuccess& OnSuccess, const FOverridePublicKeyOnError& OnError);
    void Logout(FLogoutOn_success on_success, FLogoutOn_error on_error);
    void IsAuthenticated(FIsAuthenticatedOn_is_auth on_is_auth);
    void InstallModExtended(const FCFCoreMod& InMod, const FFile& InFile, const FInstallModAdditionalParams& InAdditionalParams, const FInstallModExtendedOnProgress& OnProgress, const FInstallModExtendedOnInstalled& OnInstalled, const FInstallModExtendedOnError& OnError);
    void InstallMod(FCFCoreMod mod, const FInstallModOn_progress& on_progress, const FInstallModOn_installed& on_installed, const FInstallModOn_error& on_error);
    void Initialize(const FCFCoreSettings& Settings, const FCFCoreInitializationOptions& OPTIONS, const FInitializeOnInitialized& OnInitialized, const FInitializeOnError& OnError);
    void GetMyPremiumMods(const FGetMyPremiumModsOnSuccess& OnSuccess, const FGetMyPremiumModsOnError& OnError);
    void GetModsDirInfo(FGetModsDirInfoOnModsDirInfo OnModsDirInfo, FGetModsDirInfoOnError OnError);
    void GetInstalledMods(FGetInstalledModsOn_installed_mods on_installed_mods, const FGetInstalledModsOn_error& on_error);
    void GetCookerSdkVersion(FGetCookerSdkVersionOn_success on_success, FGetCookerSdkVersionOn_error on_error);
    void GetAuthTerms(FGetAuthTermsOn_success on_success, FGetAuthTermsOn_error on_error);
    void GenerateAuthTokenByExternalProvider(ECFCoreExternalAuthProvider Provider, FString external_token, const FExternalAuthAdditionalInfo& additional_info, FGenerateAuthTokenByExternalProviderOn_success on_success, FGenerateAuthTokenByExternalProviderOn_error on_error);
    void GenerateAuthToken(FString email, int32 security_code, FGenerateAuthTokenOn_success on_success, FGenerateAuthTokenOn_error on_error);
    void CreateModFile(int64 modId, const FCreateModFileRequest& CreateModFileRequest, FString LocalFilenameToUpload, const FCreateModFileOnCreateModFileRequestId& OnCreateModFileRequestId, const FCreateModFileOnProgress& OnProgress, const FCreateModFileOnSuccess& OnSuccess, const FCreateModFileOnError& OnError);
    void CreateMod(const FCreateModRequest& create_mod_request, FString avatar_image_filename, FCreateModOn_success on_success, FCreateModOn_error on_error);
    void CreateCookedModFile(int64 modId, int64 SourceFileId, const FCreateCookedModFileRequest& CreateCookedModFileRequest, FString LocalFilenameToUpload, const FCreateCookedModFileOnCreateModFileRequestId& OnCreateModFileRequestId, const FCreateCookedModFileOnProgress& OnProgress, const FCreateCookedModFileOnSuccess& OnSuccess, const FCreateCookedModFileOnError& OnError);
    void CancelInstallation(int64 mod_id, FCancelInstallationOn_success on_success, FCancelInstallationOn_error on_error);
    void AssureServerModsUpdated(const FAssureServerModsUpdatedParams& Params, const FAssureServerModsUpdatedOnProgress& OnProgress, const FAssureServerModsUpdatedOnUpdated& OnUpdated, const FAssureServerModsUpdatedOnError& OnError);
    void AssureClientModsUpdated(const TArray<int64>& ServerFileIds, const FAssureClientModsUpdatedOnProgress& OnProgress, const FAssureClientModsUpdatedOnUpdated& OnUpdated, const FAssureClientModsUpdatedOnError& OnError);
    void ApiUpdateRating(int64 modId, ECFCoreRatingVoteDirection Direction, FApiUpdateRatingOn_success on_success, const FApiUpdateRatingOn_error& on_error);
    void ApiUnsubscribe(FSubscribeRequest Request, const FApiUnsubscribeOn_success& on_success, const FApiUnsubscribeOn_error& on_error);
    void ApiUnblockMods(const FUnblockModsRequest& Request, FApiUnblockModsOnResult OnResult, const FApiUnblockModsOnError& OnError);
    void ApiSubscribe(FSubscribeRequest Request, const FApiSubscribeOn_success& on_success, const FApiSubscribeOn_error& on_error);
    void ApiSearchMods(FCFCoreSearchModsFilter Filter, FCFCoreApiRequestPagination pagination, FApiSearchModsOn_results on_results, const FApiSearchModsOn_error& on_error);
    void ApiReportMod(int64 modId, int64 reasonId, FString Report, FApiReportModOn_reasons on_reasons, const FApiReportModOn_error& on_error);
    void ApiRemoveRating(int64 modId, FApiRemoveRatingOn_success on_success, const FApiRemoveRatingOn_error& on_error);
    void ApiMatchPlatformFiles(const FMatchPlatformFilesFilter& Filter, FApiMatchPlatformFilesOnResults OnResults, FApiMatchPlatformFilesOnError OnError);
    void ApiInitiatePurchase(const FInitiatePurchaseRequest& Request, const FApiInitiatePurchaseOnSuccess& OnSuccess, const FApiInitiatePurchaseOnError& OnError);
    void ApiGetVersionTypes(FApiGetVersionTypesOn_results on_results, const FApiGetVersionTypesOn_error& on_error);
    void ApiGetVersions(FApiGetVersionsOn_results on_results, const FApiGetVersionsOn_error& on_error);
    void ApiGetReportingReasons(FApiGetReportingReasonsOn_results on_results, const FApiGetReportingReasonsOn_error& on_error);
    void ApiGetMyRatings(FApiGetMyRatingsOn_results on_results, const FApiGetMyRatingsOn_error& on_error);
    void ApiGetMyMods(FApiGetMyModsOn_results on_results, const FApiGetMyModsOn_error& on_error);
    void ApiGetModsSubscriptions(FCFCoreApiRequestPagination pagination, const FApiGetModsSubscriptionsOn_subscriptions& on_subscriptions, const FApiGetModsSubscriptionsOn_error& on_error);
    void ApiGetModsHighlightsV2(FCFCoreGetModsHighlightsFilter InFilter, FApiGetModsHighlightsV2OnResults OnResults, const FApiGetModsHighlightsV2OnError& OnError);
    void ApiGetModsHighlights(FCFCoreGetModsHighlightsFilter InFilter, FApiGetModsHighlightsOnResults OnResults, const FApiGetModsHighlightsOnError& OnError);
    void ApiGetMods(const TArray<int64>& modIds, FApiGetModsOn_results on_results, const FApiGetModsOn_error& on_error);
    void ApiGetModDescription(int64 modId, FApiGetModDescriptionOn_mod_desc on_mod_desc, const FApiGetModDescriptionOn_error& on_error);
    void ApiGetMod(int64 modId, FApiGetModOn_mod on_mod, const FApiGetModOn_error& on_error);
    void ApiGetMe(FApiGetMeOn_results on_results, const FApiGetMeOn_error& on_error);
    void ApiGetGame(FApiGetGameOn_game on_game, const FApiGetGameOn_error& on_error);
    void ApiGetFiles(const TArray<int64>& fileIds, FApiGetFilesOnResults OnResults, FApiGetFilesOnError OnError);
    void ApiGetCategories(FCFCoreGetCategoriesFilter Filter, FApiGetCategoriesOn_results on_results, const FApiGetCategoriesOn_error& on_error);
    void ApiGetBlockedModsDetails(FApiGetBlockedModsDetailsOn_result on_result, const FApiGetBlockedModsDetailsOn_error& on_error);
    void ApiGenerateTempToken(FApiGenerateTempTokenOn_result on_result, const FApiGenerateTempTokenOn_error& on_error);
    void ApiGeneratePremiumCheckoutUrl(const FGenPremiumCheckoutUrlRequest& Request, const FApiGeneratePremiumCheckoutUrlOnSuccess& OnSuccess, const FApiGeneratePremiumCheckoutUrlOnError& OnError);
    void ApiFinalizePurchase(const FFinalizePurchaseRequest& Request, const FApiFinalizePurchaseOnSuccess& OnSuccess, const FApiFinalizePurchaseOnError& OnError);
    void ApiEntitlementsRedeemCode(const FEntitlementsRedeemCodeRequest& InRequest, const FApiEntitlementsRedeemCodeOnSuccess& OnSuccess, const FApiEntitlementsRedeemCodeOnError& OnError);
    void AnalyticsSendModBrowsingFunnelImpression(const FModBrowsingFunnelParams& InParams, const FAnalyticsSendModBrowsingFunnelImpressionOnSuccess& OnSuccess, const FAnalyticsSendModBrowsingFunnelImpressionOnError& OnError);
    void AnalyticsSendModBrowsingFunnelAction(const FModBrowsingFunnelParams& InParams, const FAnalyticsSendModBrowsingFunnelActionOnSuccess& OnSuccess, const FAnalyticsSendModBrowsingFunnelActionOnError& OnError);
    void AnalyticsSendGamePlaySession(const FGamePlaySessionParams& InParams, const FAnalyticsSendGamePlaySessionOnSuccess& OnSuccess, const FAnalyticsSendGamePlaySessionOnError& OnError);
}; // Size: 0x40

#endif
