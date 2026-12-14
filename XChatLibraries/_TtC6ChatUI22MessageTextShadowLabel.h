//
#ifndef _TtC6ChatUI22MessageTextShadowLabel_h
#define _TtC6ChatUI22MessageTextShadowLabel_h
@import Foundation;

@class Swift.Bool, UILabel, __C.UIEdgeInsets;

@interface ChatUI.MessageTextShadowLabel : UILabel { // (Swift)
    /* instance variables */
    Swift.Bool showsTextShadow;
    __C.UIEdgeInsets shadowInsets;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)drawTextInRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC6ChatUI22MessageTextShadowLabel_h */
