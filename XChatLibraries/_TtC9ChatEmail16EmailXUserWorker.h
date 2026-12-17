//
#ifndef _TtC9ChatEmail16EmailXUserWorker_h
#define _TtC9ChatEmail16EmailXUserWorker_h
@import Foundation;

@class ChatEmail.EmailInboxStateStream, ChatEmail.EmailSearchStream, ChatEmail.EmailXUserStream, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B23Arm64_mainXChatUserRepo_p;

@interface ChatEmail.EmailXUserWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailSearchStream searchStream;
    __C.Subsystem_ios_iosArm64_mainXChatUserRepo usersRepo;
    ChatEmail.EmailXUserStream xUserStream;
}

@end

#endif /* _TtC9ChatEmail16EmailXUserWorker_h */
