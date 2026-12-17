//
#ifndef _TtC10JetfuelSDK18JetProgressBarView_h
#define _TtC10JetfuelSDK18JetProgressBarView_h
@import Foundation;

@class JetfuelSDK.ModConfig ?, JetfuelSDK.Mods.Category, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo22UIViewPropertyAnimatorCSg, _$sSo6UIViewC, __C.UIUserInterfaceLayoutDirection;

@interface JetfuelSDK.JetProgressBarView : UIView { // (Swift)
    /* instance variables */
    __C.UIView trackView;
    __C.UIView fillView;
    nominal type descriptor for CoreGraphics.CGFloat fraction;
    JetfuelSDK.ModConfig ? rootModConfig;
    JetfuelSDK.ModConfig ? trackModConfig;
    JetfuelSDK.ModConfig ? fillModConfig;
    __C.UIUserInterfaceLayoutDirection configuredLayoutDirection;
    JetfuelSDK.Mods.Category theme;
    Swift.Bool hasCompletedInitialLayout;
    __C.UIViewPropertyAnimator? fillAnimator;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC10JetfuelSDK18JetProgressBarView_h */
