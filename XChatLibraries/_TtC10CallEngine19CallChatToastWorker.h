//
#ifndef _TtC10CallEngine19CallChatToastWorker_h
#define _TtC10CallEngine19CallChatToastWorker_h
@import Foundation;

@class CallEngine.CallChatUnreadMessageStream, CallModels.CallChatPresentationRequestStream, CallModels.CallParticipantsStream, CallModels.CallToastPresenting, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallChatToastWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallChatUnreadMessageStream callChatUnreadMessageStream;
    CallModels.CallChatPresentationRequestStream callChatPresentationRequestStream;
    CallModels.CallParticipantsStream callParticipantsStream;
    CallModels.CallToastPresenting callToastPresenter;
}

@end

#endif /* _TtC10CallEngine19CallChatToastWorker_h */
