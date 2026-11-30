//
#ifndef _TtC16ChatConversation18ChevronBadgeButton_h
#define _TtC16ChatConversation18ChevronBadgeButton_h
@import Foundation;

@class ChatConversation.CarvedOutBadgeView, UIControl, _$sSo11UIImageViewC, __C.CGSize ?;

@interface ChatConversation.ChevronBadgeButton : UIControl { // (Swift)
    /* instance variables */
    ChatConversation.CarvedOutBadgeView badgeView;
    __C.UIImageView chevronImageView;
    __C.CGSize ? measuredChevronSize;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation18ChevronBadgeButton_h */
