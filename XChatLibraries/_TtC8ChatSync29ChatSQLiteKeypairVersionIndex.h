//
#ifndef _TtC8ChatSync29ChatSQLiteKeypairVersionIndex_h
#define _TtC8ChatSync29ChatSQLiteKeypairVersionIndex_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatDatabase.ChatKeychainImportStore, ChatDatabase.ChatSQLiteDatabase, ChatKeys.ChatKeychainKeypairImportStream, ChatSync.ChatKeychainKeypairImporter, Swift.Bool, _$sScTyyt _$ss5ErrorMp ?, _$sSh -> _$ss5Int64VMn, _$sSh -> _$ss5Int64VMn ?, _$sSi, _TtCs12_SwiftObject;

@interface ChatSync.ChatSQLiteKeypairVersionIndex : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatDatabase.ChatSQLiteDatabase database;
    ChatSync.ChatKeychainKeypairImporter keychainImporter;
    ChatDatabase.ChatKeychainImportStore keychainImportStore;
    ChatKeys.ChatKeychainKeypairImportStream keychainKeypairImportStream;
    Swift.Bool isKeychainImportRecorded;
    Swift.Bool hasFailedKeychainImport;
    Swift.Task empty-list () protocol descriptor for Swift.Error ? inFlightKeychainImport;
    Swift.Set -> nominal type descriptor for Swift.Int64 unpublishedImportedVersions;
    Swift.Set -> nominal type descriptor for Swift.Int64 ? cachedStoredVersions;
    Swift.Int storedVersionsGeneration;
}

@end

#endif /* _TtC8ChatSync29ChatSQLiteKeypairVersionIndex_h */
