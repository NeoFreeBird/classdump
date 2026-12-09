//
#ifndef _TtC12XVideoEditor17QuickEditHintView_h
#define _TtC12XVideoEditor17QuickEditHintView_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface XVideoEditor.QuickEditHintView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onActivate;
    __C.UIImageView _chevron;
    __C.UILabel _label;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)accessibilityActivate;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor17QuickEditHintView_h */
