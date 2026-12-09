//
#ifndef _TtC12XPhotoEditor17CollageCanvasView_h
#define _TtC12XPhotoEditor17CollageCanvasView_h
@import Foundation;

@class UIView, XPhotoEditor.CollageLayout, _$sSDySi _$s12CoreGraphics7CGFloatVMn, _$sSa -> XPhotoEditor.CollageSlotView, _$sSa -> __C.CGRect, _$sSaySi12dividerIndex_Si07segmentB0 XPhotoEditor.CollageDividerHandleView viewt, _$sSo6UIViewC, _$sySicSg, _$syycSg;

@interface XPhotoEditor.CollageCanvasView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onEmptySlotTapped;
    ((Swift.Int) -> ())? onPhotoTapped;
    (() -> ())? onPhotosChanged;
    XPhotoEditor.CollageLayout layout;
    Swift.Array -> __C.CGRect unitSlots;
    Swift.Dictionary empty-list Swift.Int nominal type descriptor for CoreGraphics.CGFloat dividerDragStartPositions;
    __C.UIView slotsView;
    Swift.Array -> XPhotoEditor.CollageSlotView slotViews;
    Swift.Array empty-list Swift.IntdividerIndex first-element-marker Swift.IntsegmentIndex XPhotoEditor.CollageDividerHandleView viewt handles;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor17CollageCanvasView_h */
