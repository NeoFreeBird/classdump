//
#ifndef _TtC9ChatEmail17EmailSearchWorker_h
#define _TtC9ChatEmail17EmailSearchWorker_h
@import Foundation;

@class ChatEmail.EmailAccountFilterStream, ChatEmail.EmailFolder ?, ChatEmail.EmailRelayProviding, ChatEmail.EmailSearchStream, _$s11XFoundation11AsyncWorkerCN, _$sScTyyt _$ss5NeverOMn ?;

@interface ChatEmail.EmailSearchWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailAccountFilterStream accountFilterStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailSearchStream searchStream;
    ChatEmail.EmailFolder ? searchedFolder;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? searchTask;
}

@end

#endif /* _TtC9ChatEmail17EmailSearchWorker_h */
