//
#ifndef _TtC14T1TwitterSwift28ImmersiveChatReplyBarContent_h
#define _TtC14T1TwitterSwift28ImmersiveChatReplyBarContent_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class NSObject, T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance, T1TwitterSwift.ImmersiveChatReplyCaptionView, T1TwitterSwift.ImmersiveChatReplyQuickReactionsView, T1TwitterSwift.ImmersiveChatReplySendButton, T1TwitterSwift.ImmersiveChatReplyTextView, _$s13QuickComposer0aB7ContextCMn ?, _$s13QuickComposer0aB9ContentIDVMn, _$s6ChatUI0A12ImageLoadingMp ?, _$s6ChatUI22ConversationAvatarViewCMn, _$sSbSScSg, _$sySScSg, _$sySbcSg, _$syycSg;

@interface T1TwitterSwift.ImmersiveChatReplyBarContent : NSObject <UITextViewDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for QuickComposer.QuickComposerContentID id;
    T1TwitterSwift.ImmersiveChatReplyBarContent.Appearance appearance;
    ((Swift.String) -> Swift.Bool)? onSend;
    ((Swift.String) -> ())? onReact;
    (() -> ())? onRequestMoreReactions;
    ((Swift.Bool) -> ())? onEditingChange;
    (() -> ())? onBindingChange;
    T1TwitterSwift.ImmersiveChatReplyCaptionView captionView;
    nominal type descriptor for ChatUI.ConversationAvatarView editingAvatarView;
    protocol descriptor for ChatUI.ChatImageLoading ? imageLoader;
    T1TwitterSwift.ImmersiveChatReplyQuickReactionsView quickReactionsView;
    nominal type descriptor for ChatUI.ConversationAvatarView restingAvatarView;
    T1TwitterSwift.ImmersiveChatReplySendButton sendButton;
    T1TwitterSwift.ImmersiveChatReplyTextView textView;
    nominal type descriptor for QuickComposer.QuickComposerContext ? context;
}

/* instance methods */
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidEndEditing:(id)editing;
- (void)textViewDidChange:(id)change;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift28ImmersiveChatReplyBarContent_h */
