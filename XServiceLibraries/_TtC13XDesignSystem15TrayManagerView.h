//
#ifndef _TtC13XDesignSystem15TrayManagerView_h
#define _TtC13XDesignSystem15TrayManagerView_h
@import Foundation;

@class UIView, XDesignSystem.TrayCornerRadii ?, XDesignSystem.TrayScreenshotBezelView, _$sSo6UIViewC, _$syycSg;

@interface XDesignSystem.TrayManagerView : UIView { // (Swift)
    /* instance variables */
    __C.UIView dimmingView;
    XDesignSystem.TrayScreenshotBezelView screenshotBezelView;
    (() -> ())? onWindowCornerRadiiChange;
    XDesignSystem.TrayCornerRadii ? laidOutWindowCornerRadii;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC13XDesignSystem15TrayManagerView_h */
