//
#ifndef _TtC7MoneyUI23OnboardingFieldNoteView_h
#define _TtC7MoneyUI23OnboardingFieldNoteView_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface MoneyUI.OnboardingFieldNoteView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView iconView;
    __C.UILabel label;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23OnboardingFieldNoteView_h */
