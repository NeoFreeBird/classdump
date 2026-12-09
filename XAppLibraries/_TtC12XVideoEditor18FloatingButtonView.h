//
#ifndef _TtC12XVideoEditor18FloatingButtonView_h
#define _TtC12XVideoEditor18FloatingButtonView_h
@import Foundation;

@class UIView, _$s13XDesignSystem6ButtonCMn, _$sSaySo7CALayerCG;

@interface XVideoEditor.FloatingButtonView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    [__C.CALayer] _shadowLayers;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor18FloatingButtonView_h */
