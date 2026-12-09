//
#ifndef _TtC12XPhotoEditor24StickerRollApplyAnimator_h
#define _TtC12XPhotoEditor24StickerRollApplyAnimator_h
@import Foundation;

@class _$sSd, _$sSo12CAShapeLayerC, _$sSo13CADisplayLinkCSg, _$sSo15CAGradientLayerC, _$sSo6UIViewCSgXw, _$sSo7CALayerC, _$syyc, _TtCs12_SwiftObject, __C.CGRect;

@interface XPhotoEditor.StickerRollApplyAnimator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    weak __C.UIView? hostView;
    __C.CGRect contentBounds;
    () -> () onComplete;
    __C.CALayer overlayLayer;
    __C.CALayer baseLayer;
    __C.CAShapeLayer baseMaskLayer;
    __C.CALayer creaseShadowContainer;
    __C.CAShapeLayer creaseShadowMask;
    __C.CAGradientLayer creaseShadowGradient;
    __C.CALayer flapShadowHost;
    __C.CALayer flapLayer;
    __C.CAShapeLayer flapMaskLayer;
    __C.CALayer flapBackingLayer;
    __C.CAGradientLayer flapHighlightGradient;
    __C.CADisplayLink? displayLink;
    Swift.Double startTimestamp;
}

/* instance methods */
- (void)tick:(id)tick;

@end

#endif /* _TtC12XPhotoEditor24StickerRollApplyAnimator_h */
