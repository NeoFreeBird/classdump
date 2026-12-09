//
#ifndef _TtC16ChatConversation34MessageQuoteBookingLinkPreviewView_h
#define _TtC16ChatConversation34MessageQuoteBookingLinkPreviewView_h
@import Foundation;

@class ChatConversation.MessageQuoteBookingLinkPreviewView.Configuration ?, ChatUI.ChatColorProviding ?, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageQuoteBookingLinkPreviewView : UIView { // (Swift)
    /* instance variables */
    __C.UIView backgroundView;
    ChatUI.ChatColorProviding ? colorProvider;
    ChatConversation.MessageQuoteBookingLinkPreviewView.Configuration ? configuration;
    __C.UIImageView iconGlyphView;
    __C.UIView iconTileView;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation34MessageQuoteBookingLinkPreviewView_h */
