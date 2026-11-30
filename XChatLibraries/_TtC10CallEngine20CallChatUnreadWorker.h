//
#ifndef _TtC10CallEngine20CallChatUnreadWorker_h
#define _TtC10CallEngine20CallChatUnreadWorker_h
@import Foundation;

@class CallEngine.CallChatUnreadMessageStream, CallModels.CallChatMessageListStream, CallModels.CallChatUnreadCountStream, CallModels.CallChatVisibilityStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallChatUnreadWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallChatMessageListStream callChatMessageListStream;
    CallModels.CallChatVisibilityStream callChatVisibilityStream;
    CallModels.CallChatUnreadCountStream callChatUnreadCountStream;
    CallEngine.CallChatUnreadMessageStream callChatUnreadMessageStream;
}

@end

#endif /* _TtC10CallEngine20CallChatUnreadWorker_h */
