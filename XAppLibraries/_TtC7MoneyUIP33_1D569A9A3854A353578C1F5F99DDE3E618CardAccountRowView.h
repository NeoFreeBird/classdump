//
#ifndef _TtC7MoneyUIP33_1D569A9A3854A353578C1F5F99DDE3E618CardAccountRowView_h
#define _TtC7MoneyUIP33_1D569A9A3854A353578C1F5F99DDE3E618CardAccountRowView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(CardAccountRowView in _1D569A9A3854A353578C1F5F99DDE3E6) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 avatarView;
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 chevronView;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;

@end

#endif /* _TtC7MoneyUIP33_1D569A9A3854A353578C1F5F99DDE3E618CardAccountRowView_h */
