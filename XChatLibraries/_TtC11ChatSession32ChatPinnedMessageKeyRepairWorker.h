//
#ifndef _TtC11ChatSession32ChatPinnedMessageKeyRepairWorker_h
#define _TtC11ChatSession32ChatPinnedMessageKeyRepairWorker_h
@import Foundation;

@class ChatSend.ChatPinnedMessageKeyBundleRepairer, ChatSession.ChatStorageStream, ChatSync.ChatPinnedMessageKeyRepairStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatPinnedMessageKeyRepairWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatPinnedMessageKeyRepairStream pinnedMessageKeyRepairStream;
    ChatSend.ChatPinnedMessageKeyBundleRepairer pinnedMessageKeyBundleRepairer;
    ChatSession.ChatStorageStream storageStream;
}

@end

#endif /* _TtC11ChatSession32ChatPinnedMessageKeyRepairWorker_h */
