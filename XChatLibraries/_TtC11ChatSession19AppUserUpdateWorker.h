//
#ifndef _TtC11ChatSession19AppUserUpdateWorker_h
#define _TtC11ChatSession19AppUserUpdateWorker_h
@import Foundation;

@class ChatSession.AppUserUpdateStream, ChatSession.ChatStorageStream, ChatSync.ChatProjection, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.AppUserUpdateWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSession.AppUserUpdateStream appUserUpdateStream;
    ChatSync.ChatProjection projection;
    ChatSession.ChatStorageStream storageStream;
}

@end

#endif /* _TtC11ChatSession19AppUserUpdateWorker_h */
