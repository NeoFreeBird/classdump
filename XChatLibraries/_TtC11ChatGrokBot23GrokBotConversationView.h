//
#ifndef _TtC11ChatGrokBot23GrokBotConversationView_h
#define _TtC11ChatGrokBot23GrokBotConversationView_h
@import Foundation;

@class UIView, _$sSaySo18NSLayoutConstraintCG, _$sSaySo6UIViewCG, _$sSo13UILayoutGuideC, _$sSo6UIViewCSg;

@interface ChatGrokBot.GrokBotConversationView : UIView { // (Swift)
    /* instance variables */
    __C.UIView? contentView;
    __C.UIView? overlayView;
    [__C.UIView] footerViews;
    __C.UILayoutGuide contentViewLayoutGuide;
    __C.UILayoutGuide footerViewLayoutGuide;
    [__C.NSLayoutConstraint] footerViewConstraints;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC11ChatGrokBot23GrokBotConversationView_h */
