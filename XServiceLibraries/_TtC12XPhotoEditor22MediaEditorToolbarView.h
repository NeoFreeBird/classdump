//
#ifndef _TtC12XPhotoEditor22MediaEditorToolbarView_h
#define _TtC12XPhotoEditor22MediaEditorToolbarView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class Swift.Bool, UIView, XPhotoEditor.MediaEditorToolbarItemView ?, XPhotoEditor.MediaEditorToolbarScrollView, XPhotoEditor.MediaEditorToolbarTransition ?, XPhotoEditor.MediaEditorToolbarView.Alignment, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSa -> XPhotoEditor.MediaEditorToolbarItemView, _$sSbyc, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _$sSo6UIViewCSg;

@interface XPhotoEditor.MediaEditorToolbarView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat topInset;
    Swift.Bool showsEdgeFade;
    Swift.Array -> XPhotoEditor.MediaEditorToolbarItemView itemViews;
    () -> Swift.Bool reduceMotion;
    __C.UIView strip;
    XPhotoEditor.MediaEditorToolbarScrollView scrollView;
    __C.CAGradientLayer edgeFadeMask;
    XPhotoEditor.MediaEditorToolbarTransition ? $__lazy_storage_$_transition;
    XPhotoEditor.MediaEditorToolbarView.Alignment alignment;
    XPhotoEditor.MediaEditorToolbarItemView ? pinnedItem;
    __C.UIView? customView;
    Swift.Bool isCurrentlyEmpty;
    nominal type descriptor for CoreGraphics.CGFloat ? pendingLeadingScroll;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)layoutSubviews;
- (void)accessibilityElementDidFocus:(id)focus;

@end

#endif /* _TtC12XPhotoEditor22MediaEditorToolbarView_h */
