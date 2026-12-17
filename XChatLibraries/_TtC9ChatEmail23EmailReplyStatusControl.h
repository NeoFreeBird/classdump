//
#ifndef _TtC9ChatEmail23EmailReplyStatusControl_h
#define _TtC9ChatEmail23EmailReplyStatusControl_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo7UILabelC;

@interface ChatEmail.EmailReplyStatusControl : UIControl { // (Swift)
    /* instance variables */
    Swift.Bool isActionable;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)fontSizeDidChange;

@end

#endif /* _TtC9ChatEmail23EmailReplyStatusControl_h */
