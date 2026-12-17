//
#ifndef _TtC7MoneyUI30MoneyNavigationTitleButtonView_h
#define _TtC7MoneyUI30MoneyNavigationTitleButtonView_h
@import Foundation;

@class MoneyUI.MoneyNavigationTitleButtonView.Content, UIControl, _$sSo11UIStackViewC, _$sSo7UILabelC, __C.CGSize;

@interface MoneyUI.MoneyNavigationTitleButtonView : UIControl { // (Swift)
    /* instance variables */
    MoneyUI.MoneyNavigationTitleButtonView.Content content;
    __C.UIStackView stack;
    __C.UILabel titleLabel;
    __C.CGSize fittingSize;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI30MoneyNavigationTitleButtonView_h */
