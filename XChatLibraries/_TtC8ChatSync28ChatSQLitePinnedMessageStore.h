//
#ifndef _TtC8ChatSync28ChatSQLitePinnedMessageStore_h
#define _TtC8ChatSync28ChatSQLitePinnedMessageStore_h
@import Foundation;

@class ChatDatabase.ChatSQLiteDatabase, ChatSync.ChatDeletedMediaKeysStream, _TtCs12_SwiftObject;

@interface ChatSync.ChatSQLitePinnedMessageStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatDatabase.ChatSQLiteDatabase database;
    ChatSync.ChatDeletedMediaKeysStream deletedMediaKeysStream;
}

@end

#endif /* _TtC8ChatSync28ChatSQLitePinnedMessageStore_h */
