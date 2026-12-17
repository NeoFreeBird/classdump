//
#ifndef _TtC7MoneyUIP33_96598923812E116259D2AEFEB0794B8F25AccountDetailsLineControl_h
#define _TtC7MoneyUIP33_96598923812E116259D2AEFEB0794B8F25AccountDetailsLineControl_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(AccountDetailsLineControl in _96598923812E116259D2AEFEB0794B8F) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 dimsWhilePressed;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isHighlighted;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7MoneyUIP33_96598923812E116259D2AEFEB0794B8F25AccountDetailsLineControl_h */
