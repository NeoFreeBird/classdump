//
#ifndef _TtC7MoneyUI28MoneyConfirmationHeadingView_h
#define _TtC7MoneyUI28MoneyConfirmationHeadingView_h
@import Foundation;

@class MoneyUI.MoneyAvatarView, MoneyUI.MoneyFittingStackView, UIView, _$sSa -> MoneyCore.MoneyTextSegment, _$sSo7UILabelC;

@interface MoneyUI.MoneyConfirmationHeadingView : UIView { // (Swift)
    /* instance variables */
    MoneyUI.MoneyAvatarView avatarView;
    __C.UILabel sentenceLabel;
    MoneyUI.MoneyFittingStackView stack;
    Swift.Array -> MoneyCore.MoneyTextSegment sentence;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI28MoneyConfirmationHeadingView_h */
