//
#ifndef _TtC7MoneyUI23MoneyXAccountButtonView_h
#define _TtC7MoneyUI23MoneyXAccountButtonView_h
@import Foundation;

@class MoneyCore.MoneyXAccountButton ?, MoneyUI.MoneyAvatarView, UIControl, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.MoneyXAccountButtonView : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    MoneyUI.MoneyAvatarView avatarView;
    __C.UILabel handleLabel;
    __C.UIImageView chevronView;
    MoneyCore.MoneyXAccountButton ? shown;
}

@property (nonatomic) _Bool enabled;
@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isEnabled;
- (_Bool)isHighlighted;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23MoneyXAccountButtonView_h */
