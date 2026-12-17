#ifndef UE4SS_SDK_DbGateway_HPP
#define UE4SS_SDK_DbGateway_HPP

class IDbDynamicTableConnector_Interface : public IInterface
{
}; // Size: 0x28

class UDbGateway : public UObject
{

    void DbWriteMiscSaveDataItem(FString InOwner, FString InName, FString InValue, bool InBackupNow);
    void DbRemoveMiscSaveDataItem(FString InOwner, FString InName, FString InCallerName);
    void DbRemoveAllMiscSaveDataItems(FString InOwner, FString InCallerName);
    void DbReloadDynDB();
    void DbReadMiscSaveDataItem(FString InOwner, FString InName, FString& OutValue);
    void DbReadMiscSaveDataForOwner(FString InOwner, FSQLiteQueryResult& OutQueryResults);
    void DbQuerySingleColumnStrings(FString InQuery, TArray<FString>& OutQueryResults);
    void DbQueryMap(FString InQuery, FSQLiteQueryResultMap& OutQueryResults, bool inIgnoreDUPs);
    void DbQuery(FString InQuery, FSQLiteQueryResult& OutQueryResults);
    void DbPutDynDBImage(TArray<uint8>& RawDbImage);
    void DbOperate(FString InTransaction, bool InBackupNow);
    void DbGetDynDBImage(TArray<uint8>& RawDbImage);
    void DbEditorQueryMap(FString InQuery, FSQLiteQueryResultMap& OutQueryResults, bool inIgnoreDUPs);
    void DbEditorQuery(FString InQuery, FSQLiteQueryResult& OutQueryResults);
    void DbEditorOperate(FString InTransaction, int32& outNumRowsChanged, FString inTableName);
}; // Size: 0x148

#endif
