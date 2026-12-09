//
#ifndef _TtC11ChatSession26ChatMediaFileCleanupWorker_h
#define _TtC11ChatSession26ChatMediaFileCleanupWorker_h
@import Foundation;

@class ChatSync.ChatDeletedMediaKeysStream, ChatSync.ChatMediaFileCleaner, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatMediaFileCleanupWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatDeletedMediaKeysStream deletedMediaKeysStream;
    ChatSync.ChatMediaFileCleaner mediaFileCleaner;
}

@end

#endif /* _TtC11ChatSession26ChatMediaFileCleanupWorker_h */
