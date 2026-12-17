//
#ifndef _TtC7MoneyUI22TransactionsHeaderView_h
#define _TtC7MoneyUI22TransactionsHeaderView_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.TransactionsHeaderView : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onOpen;
    __C.UILabel titleLabel;
    __C.UILabel badgeLabel;
    __C.UIView badgeView;
    __C.UIImageView chevronView;
    Swift.Bool opens;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22TransactionsHeaderView_h */
