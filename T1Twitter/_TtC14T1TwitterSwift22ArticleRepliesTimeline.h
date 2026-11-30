//
#ifndef _TtC14T1TwitterSwift22ArticleRepliesTimeline_h
#define _TtC14T1TwitterSwift22ArticleRepliesTimeline_h
@import Foundation;

@class NSObject, T1TwitterSwift.ArticleRepliesTimeline.Conversation ?, T1TwitterSwift.ConversationTimelineTransformer, _$sSo16TFNTwitterStatusC, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.ArticleRepliesTimeline : NSObject { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.TFNTwitterStatus post;
    T1TwitterSwift.ConversationTimelineTransformer transformer;
    T1TwitterSwift.ArticleRepliesTimeline.Conversation ? $__lazy_storage_$_conversation;
}

/* instance methods */
- (void)compositionDidSend:(id)send;
- (void)readerAppearanceDidChange;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift22ArticleRepliesTimeline_h */
