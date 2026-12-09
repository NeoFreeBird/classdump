//
#ifndef _TtC8ChatSync22ChatNumberPromptWorker_h
#define _TtC8ChatSync22ChatNumberPromptWorker_h
@import Foundation;

@class ChatSync.ChatSocketInstructionStream, ChatSyncState.ChatNumberStream, ChatSyncState.ChatSessionScribing, _$s11XFoundation13CombineWorkerCN;

@interface ChatSync.ChatNumberPromptWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatSocketInstructionStream socketInstructionStream;
    ChatSyncState.ChatNumberStream numberStream;
    ChatSyncState.ChatSessionScribing scriber;
}

@end

#endif /* _TtC8ChatSync22ChatNumberPromptWorker_h */
