//
#ifndef _TtC7MoneyUIP33_99C817168E39C4AF57DF6A4DB77B6DF821MoneyAvatarTapControl_h
#define _TtC7MoneyUIP33_99C817168E39C4AF57DF6A4DB77B6DF821MoneyAvatarTapControl_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(MoneyAvatarTapControl in _99C817168E39C4AF57DF6A4DB77B6DF8) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onHighlightChange;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7MoneyUIP33_99C817168E39C4AF57DF6A4DB77B6DF821MoneyAvatarTapControl_h */
