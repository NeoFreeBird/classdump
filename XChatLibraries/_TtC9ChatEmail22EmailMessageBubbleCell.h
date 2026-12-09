//
#ifndef _TtC9ChatEmail22EmailMessageBubbleCell_h
#define _TtC9ChatEmail22EmailMessageBubbleCell_h
@import Foundation;

@class ChatConversationServices.MessageTextEntityHighlighter ?, ChatEmail.EmailMessageBubbleCell.Layout, ChatEmail.EmailMessageBubbleCellListener ?, ChatEmail.EmailMessageBubbleViewModel ?, ChatEmail.EmailReplyStatusControl, ChatUI.ChatColorProviding ?, UITableViewCell, _$sSo10UITextViewC, _$sSo11UIStackViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatEmail.EmailMessageBubbleCell : UITableViewCell { // (Swift)
    /* instance variables */
    ChatUI.ChatColorProviding ? colorProvider;
    ChatEmail.EmailMessageBubbleCellListener ? listener;
    ChatEmail.EmailMessageBubbleViewModel ? viewModel;
    __C.UITextView bodyTextView;
    __C.UIView bubbleView;
    __C.UIStackView stackView;
    ChatEmail.EmailReplyStatusControl statusControl;
    __C.UILabel subjectLabel;
    ChatConversationServices.MessageTextEntityHighlighter ? $__lazy_storage_$_entityHighlighter;
    ChatEmail.EmailMessageBubbleCell.Layout layout;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)handleBodyTap:(id)tap;
- (void)handleStatusTap;

@end

#endif /* _TtC9ChatEmail22EmailMessageBubbleCell_h */
