//
#ifndef _TtC10JetfuelSDK23XDSSegmentedControlView_h
#define _TtC10JetfuelSDK23XDSSegmentedControlView_h
@import Foundation;

#include "UIPointerInteractionDelegate-Protocol.h"

@class JetfuelSDK.XDSSegmentedControlSize, JetfuelSDK.XDSSegmentedControlWidth, Swift.Bool, UIView, _$sSa -> JetfuelSDK.XDSSegmentItemView, _$sSa -> JetfuelSDK.XDSSegmentSpec, _$sSa -> _$s12CoreGraphics7CGFloatVMn, _$sSa -> __C.CGRect, _$sSi, _$sSo22UIViewPropertyAnimatorCSg, _$sSo6UIFontC, _$sSo6UIViewC, _$sySicSg;

@interface JetfuelSDK.XDSSegmentedControlView : UIView <UIPointerInteractionDelegate> { // (Swift)
    /* instance variables */
    Swift.Array -> JetfuelSDK.XDSSegmentSpec segments;
    Swift.Int selectedIndex;
    JetfuelSDK.XDSSegmentedControlSize controlSize;
    JetfuelSDK.XDSSegmentedControlWidth widthMode;
    Swift.Array -> __C.CGRect laidOutSegmentFrames;
    ((Swift.Int) -> ())? onSelectSegment;
    __C.UIView trackView;
    __C.UIView thumbView;
    Swift.Array -> JetfuelSDK.XDSSegmentItemView itemViews;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat segmentIntrinsicWidths;
    __C.UIFont currentFont;
    __C.UIViewPropertyAnimator? activeAnimator;
    Swift.Bool hasLaidOutOnce;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)handleTap:(id)tap;
- (id)pointerInteraction:(id)interaction regionForRequest:(id)request defaultRegion:(id)region;
- (id)pointerInteraction:(id)interaction styleForRegion:(id)region;

@end

#endif /* _TtC10JetfuelSDK23XDSSegmentedControlView_h */
