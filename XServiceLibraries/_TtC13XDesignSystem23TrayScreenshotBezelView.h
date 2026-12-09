//
#ifndef _TtC13XDesignSystem23TrayScreenshotBezelView_h
#define _TtC13XDesignSystem23TrayScreenshotBezelView_h
@import Foundation;

@class UIView, XDesignSystem.TrayCornerRadii ?, _$sSo12CAShapeLayerC;

@interface XDesignSystem.TrayScreenshotBezelView : UIView { // (Swift)
    /* instance variables */
    XDesignSystem.TrayCornerRadii ? displayCornerRadii;
    __C.CAShapeLayer edgeHighlightLayer;
}

/* class methods */
+ (Class)layerClass;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC13XDesignSystem23TrayScreenshotBezelView_h */
