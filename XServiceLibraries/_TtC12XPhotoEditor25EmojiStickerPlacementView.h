//
#ifndef _TtC12XPhotoEditor25EmojiStickerPlacementView_h
#define _TtC12XPhotoEditor25EmojiStickerPlacementView_h
@import Foundation;

@class Swift.Bool, UIView, XPhotoEditor.StickerRollApplyAnimator ?, _$s10Foundation4UUIDVMn, _$sSo12CAShapeLayerC, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, _$sSo7CALayerCSg, _$sSo7UILabelC;

@interface XPhotoEditor.EmojiStickerPlacementView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID elementId;
    __C.UIView contentContainer;
    __C.UILabel emojiLabel;
    __C.CAShapeLayer dashedBorderLayer;
    XPhotoEditor.StickerRollApplyAnimator ? rollAnimator;
    __C.CALayer? glossContainerLayer;
    __C.UIImpactFeedbackGenerator pickupHaptic;
    __C.UIImpactFeedbackGenerator slapHaptic;
    Swift.Bool isDragging;
    Swift.Bool hasElementFocus;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor25EmojiStickerPlacementView_h */
