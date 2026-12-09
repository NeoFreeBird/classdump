//
#ifndef _TtC11ChatGrokBot29GrokBotFastOnboardingBodyView_h
#define _TtC11ChatGrokBot29GrokBotFastOnboardingBodyView_h
@import Foundation;

@class UIView, _$sSa -> GrokBotMark.GrokBotMarkUIView, _$sSaySo6UIViewCG, _$sSaySo7UILabelCG, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotFastOnboardingBodyView : UIView { // (Swift)
    /* instance variables */
    [__C.UILabel] featureLabels;
    Swift.Array -> GrokBotMark.GrokBotMarkUIView featureMarkViews;
    [__C.UIView] featureRowViews;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot29GrokBotFastOnboardingBodyView_h */
