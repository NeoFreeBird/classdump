//
#ifndef _TtC14T1TwitterSwift21ImmersiveChatReplyBar_h
#define _TtC14T1TwitterSwift21ImmersiveChatReplyBar_h
@import Foundation;

#include "T1ImmersivePinnedBar-Protocol.h"

@class NSObject, Swift.Bool, T1TwitterSwift.ImmersiveChatReplyBar.DraftSession ?, T1TwitterSwift.ImmersiveChatReplyBarContent, T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance, T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance ?, T1TwitterSwift.ImmersiveChatReplyBarHost ?, T1TwitterSwift.ImmersiveChatReplySubject ?, _$s24ChatConversationServices21PostMediaReplyContextVMn, _$sShySSG, _$sSo16UIViewControllerCSgXw, _$sSo17TFNTwitterAccountC, _$ss5Int64VMn, _$syycSg, __C.ImmersivePinnedBarVisibility;

@interface T1TwitterSwift.ImmersiveChatReplyBar : NSObject <T1ImmersivePinnedBar> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    T1TwitterSwift.ImmersiveChatReplyBarContent content;
    nominal type descriptor for ChatConversationServices.PostMediaReplyContext context;
    nominal type descriptor for Swift.Int64 openedStatusID;
    T1TwitterSwift.ImmersiveChatReplyBar.DraftSession ? draftSession;
    T1TwitterSwift.ImmersiveChatReplyBarHost ? host;
    (() -> ())? openMessageConversation;
    T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance ? openedPostAppearance;
    T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance sentPostAppearance;
    Swift.Set<Swift.String> sentReactionEmojis;
    T1TwitterSwift.ImmersiveChatReplySubject ? subject;
    __C.ImmersivePinnedBarVisibility visibility;
    weak __C.UIViewController? viewController;
}

@property (nonatomic) _Bool isScreenVisible;
@property (nonatomic, readonly) _Bool isEditing;
@property (nonatomic, readonly) double restingInset;
@property (nonatomic, readonly) _Bool hasContent;

/* instance methods */
- (void)installInViewController:(id)controller restingInsetDidChange:(id /* block */)change dismiss:(id /* block */)dismiss;
- (void)updateForStatus:(id)status visibility:(long long)visibility;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift21ImmersiveChatReplyBar_h */
