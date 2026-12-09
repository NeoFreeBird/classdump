//
#ifndef _TtC9ChatEmail22EmailComposeSendWorker_h
#define _TtC9ChatEmail22EmailComposeSendWorker_h
@import Foundation;

@class ChatEmail.EmailComposeActionTriggerStream, ChatEmail.EmailComposeSendStateStream, ChatEmail.EmailDraftSending, _$s11XFoundation11AsyncWorkerCN;

@interface ChatEmail.EmailComposeSendWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailComposeActionTriggerStream actionTriggerStream;
    ChatEmail.EmailDraftSending draftSender;
    ChatEmail.EmailComposeSendStateStream sendStateStream;
}

@end

#endif /* _TtC9ChatEmail22EmailComposeSendWorker_h */
