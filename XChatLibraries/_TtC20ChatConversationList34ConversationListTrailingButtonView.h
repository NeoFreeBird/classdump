//
#ifndef _TtC20ChatConversationList34ConversationListTrailingButtonView_h
#define _TtC20ChatConversationList34ConversationListTrailingButtonView_h
@import Foundation;

@class ChatConversationList.ConversationListTrailingButton.Style, Swift.Bool, UIControl, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatConversationList.ConversationListTrailingButtonView : UIControl { // (Swift)
    /* instance variables */
    __C.UIImageView iconImageView;
    __C.UILabel titleLabel;
    ChatConversationList.ConversationListTrailingButton.Style style;
    (() -> ())? handler;
    Swift.Bool isActionEnabled;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)handleTap;

@end

#endif /* _TtC20ChatConversationList34ConversationListTrailingButtonView_h */
