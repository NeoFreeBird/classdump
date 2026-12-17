//
#ifndef _TtC10JetfuelSDK15CollapsibleView_h
#define _TtC10JetfuelSDK15CollapsibleView_h
@import Foundation;

#include "_TtC10JetfuelSDK16JetContainerView.h"

@class JetfuelSDK.CollapsibleComponent ?, _$s12CoreGraphics7CGFloatVMn, __C.UIEdgeInsets, __C.YGFlexDirection;

@interface JetfuelSDK.CollapsibleView : JetfuelSDK.JetContainerView { // (Swift)
    /* instance variables */
    JetfuelSDK.CollapsibleComponent ? comp;
    __C.YGFlexDirection direction;
    nominal type descriptor for CoreGraphics.CGFloat colGap;
    nominal type descriptor for CoreGraphics.CGFloat rowGap;
    __C.UIEdgeInsets contentInsets;
}

/* class methods */
+ (Class)layerClass;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC10JetfuelSDK15CollapsibleView_h */
