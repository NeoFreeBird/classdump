//
#ifndef _TtC15ChatControlMenu21ControlMenuActionView_h
#define _TtC15ChatControlMenu21ControlMenuActionView_h
@import Foundation;

@class ChatControlMenu.ControlMenuAction ?, Swift.Bool, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatControlMenu.ControlMenuActionView : UIView { // (Swift)
    /* instance variables */
    ChatControlMenu.ControlMenuAction ? action;
    Swift.Bool isHighlighted;
    __C.UIView highlightView;
    __C.UIView iconBackgroundView;
    __C.UIImageView iconImageView;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC15ChatControlMenu21ControlMenuActionView_h */
