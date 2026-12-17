//
#ifndef _TtC10JetfuelSDK20JetAnimatedCountView_h
#define _TtC10JetfuelSDK20JetAnimatedCountView_h
@import Foundation;

@class JetfuelSDK.AnimatedCountRendering, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s7SwiftUI13TextAlignmentOMn, _$sSS, _$sSdSg, _$sSo6UIFontC, _$sSo7UIColorC, __C.UIEdgeInsets;

@interface JetfuelSDK.JetAnimatedCountView : UIView { // (Swift)
    /* instance variables */
    Swift.String currentText;
    Swift.Double? currentRoundedValue;
    Swift.Bool lastTransitionAnimated;
    __C.UIEdgeInsets contentInsets;
    __C.UIFont font;
    __C.UIColor textColor;
    nominal type descriptor for CoreGraphics.CGFloat kern;
    nominal type descriptor for CoreGraphics.CGFloat ? lineHeightPx;
    nominal type descriptor for SwiftUI.TextAlignment textAlignment;
    JetfuelSDK.AnimatedCountRendering renderer;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC10JetfuelSDK20JetAnimatedCountView_h */
