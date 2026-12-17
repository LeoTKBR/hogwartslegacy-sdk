#ifndef UE4SS_SDK_CISQLite3_HPP
#define UE4SS_SDK_CISQLite3_HPP

struct FSQLiteDatabaseReference
{
    FString DatabaseName;                                                             // 0x0000 (size: 0x10)
    TArray<FString> Tables;                                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSQLiteIndex
{
    FString ResultStr;                                                                // 0x0000 (size: 0x10)
    FString IndexName;                                                                // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSQLiteKeyValuePair
{
    FString Key;                                                                      // 0x0000 (size: 0x10)
    FString Value;                                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSQLitePrimaryKey
{
    FString ResultStr;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSQLiteQueryFinalizedQuery
{
    FString Query;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSQLiteQueryLogicExpectedNode
{
    FString Query;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSQLiteQueryResult
{
    TArray<FSQLiteQueryResultRow> ResultRows;                                         // 0x0000 (size: 0x10)
    bool Success;                                                                     // 0x0010 (size: 0x1)
    FString ErrorMessage;                                                             // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FSQLiteQueryResultMap
{
}; // Size: 0x28

struct FSQLiteQueryResultRow
{
    TArray<FSQLiteKeyValuePair> Fields;                                               // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSQLiteQueryTermExpectedNode
{
    FString Query;                                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSQLiteTable
{
    FString DatabaseName;                                                             // 0x0000 (size: 0x10)
    FString TableName;                                                                // 0x0010 (size: 0x10)
    TArray<FSQLiteTableField> Fields;                                                 // 0x0020 (size: 0x10)
    FSQLitePrimaryKey PK;                                                             // 0x0030 (size: 0x10)
    bool Created;                                                                     // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FSQLiteTableField
{
    FString ResultStr;                                                                // 0x0000 (size: 0x10)
    FString FieldName;                                                                // 0x0010 (size: 0x10)
    FString FieldType;                                                                // 0x0020 (size: 0x10)
    FString FieldValue;                                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FSQLiteTableRowSimulator
{
    TArray<FSQLiteTableField> rowsOfFields;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

class USQLiteBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SQLiteTEXT(const FString FieldName, const bool PK, const bool Unique);
    void SQLiteREAL(const FString FieldName, const bool PK, const bool Unique);
    void SQLitePrimaryKey(const TArray<FSQLiteTableField> Fields);
    void SQLiteNUMERIC(const FString FieldName, const bool PK, const bool Unique);
    void SQLiteINTEGER(FString FieldName, const bool PK, const bool AI, const bool Unique);
    void SQLiteIndexFunction(const TArray<FSQLiteTableField> Fields, FString idxName, bool Unique);
    void QueryTerm(const FSQLiteQueryTermExpectedNode& LogicOperation, FString Field, FString Operator, FString Value);
    void QueryStart(FSQLiteQueryTermExpectedNode LogicOperationOrNone);
    void QueryLogicOr(const FSQLiteQueryLogicExpectedNode& LHS);
    void QueryLogicAnd(const FSQLiteQueryLogicExpectedNode& LHS);
    void QueryFinal(const FSQLiteQueryLogicExpectedNode& QueryEndNode);
    void QueryEnd(const FSQLiteQueryLogicExpectedNode& LastQueryTerm);
    void CastToInt(FString SQLiteResultValue);
    void CastToFloat(FString SQLiteResultValue);
    void CastToBoolean(FString SQLiteResultValue);
}; // Size: 0x28

class USQLiteDatabase : public UObject
{

    void Vacuum(FString DatabaseName);
    void TruncateTable(FString DatabaseName, FString TableName);
    void RegisterDatabase(FString Name, FString Filename, bool RelativeToGameContentDirectory, bool InMemoryDatabase);
    void IsTableExists(FString DatabaseName, FString TableName);
    void IsDatabaseRegistered(FString DatabaseName);
    void InsertRowsIntoTable(FString DatabaseName, FString TableName, const TArray<FSQLiteTableRowSimulator>& rowsOfFields);
    void GetDataIntoObjectBP(const FSQLiteDatabaseReference& DataSource, const TArray<FString>& Fields, const FSQLiteQueryFinalizedQuery& Query, class UObject* ObjectToPopulate);
    void GetDataIntoObject(FString DatabaseName, FString Query, class UObject* ObjectToPopulate);
    void GetDataBP(const FSQLiteDatabaseReference& DataSource, const TArray<FString>& Fields, const FSQLiteQueryFinalizedQuery& Query, int32 MaxResults, int32 ResultOffset);
    void GetData(FString DatabaseName, FString Query);
    void ExecSql(FString DatabaseName, FString Query);
    void DropTable(FString DatabaseName, FString TableName);
    void DropIndex(FString DatabaseName, FString IndexName);
    void CreateTable(FString DatabaseName, FString TableName, const TArray<FSQLiteTableField>& Fields, const FSQLitePrimaryKey& PK);
    void CreateIndexes(FString DatabaseName, FString TableName, const TArray<FSQLiteIndex>& Indexes);
    void CreateIndex(FString DatabaseName, FString TableName, const FSQLiteIndex Index);
}; // Size: 0x28

#endif
