//
#ifndef _TtC11ChatGrokBot40GrokBotFastOnboardingExistingAccountView_h
#define _TtC11ChatGrokBot40GrokBotFastOnboardingExistingAccountView_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo7UILabelC, _$syyc;

@interface ChatGrokBot.GrokBotFastOnboardingExistingAccountView : UIControl { // (Swift)
    /* instance variables */
    __C.UILabel label;
    Swift.Bool isPlaceholder;
    () -> () onTap;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot40GrokBotFastOnboardingExistingAccountView_h */
