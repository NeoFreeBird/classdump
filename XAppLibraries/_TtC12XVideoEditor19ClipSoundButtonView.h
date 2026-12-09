//
#ifndef _TtC12XVideoEditor19ClipSoundButtonView_h
#define _TtC12XVideoEditor19ClipSoundButtonView_h
@import Foundation;

@class UIView, _$s13XDesignSystem6ButtonCMn, _$syycSg;

@interface XVideoEditor.ClipSoundButtonView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    (() -> ())? onTap;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)_didTap;

@end

#endif /* _TtC12XVideoEditor19ClipSoundButtonView_h */
