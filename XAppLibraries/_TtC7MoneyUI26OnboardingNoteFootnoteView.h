//
#ifndef _TtC7MoneyUI26OnboardingNoteFootnoteView_h
#define _TtC7MoneyUI26OnboardingNoteFootnoteView_h
@import Foundation;

@class UIView, _$sSo11UIStackViewC, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface MoneyUI.OnboardingNoteFootnoteView : UIView { // (Swift)
    /* instance variables */
    __C.UIStackView stack;
    __C.UILabel? titleLabel;
    __C.UILabel textLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI26OnboardingNoteFootnoteView_h */
