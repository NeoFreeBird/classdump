//
#ifndef _TtC10JetfuelSDK20ScrollableScrollView_h
#define _TtC10JetfuelSDK20ScrollableScrollView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class JetfuelSDK.DOM.Element ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.ScrollDirection, JetfuelSDK.ScrollSnap, JetfuelSDK.ScrollViewportVisibilityTracker, JetfuelSDK.ScrollerProps.CrossAlignment, JetfuelSDK.VDOMRenderer ?, JetfuelSDK.ViewContext, Swift.Bool, UIScrollView, _$sSiSg, _$ss13OpaquePointerVMn ?, __C.CGRect ?, __C.CGSize;

@interface JetfuelSDK.ScrollableScrollView : UIScrollView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.OpaquePointer ? node;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.ViewContext context;
    JetfuelSDK.VDOMRenderer ? vdom;
    JetfuelSDK.ScrollDirection direction;
    JetfuelSDK.ScrollSnap snap;
    Swift.Int? initialItemX;
    Swift.Int? initialItemY;
    JetfuelSDK.ScrollerProps.CrossAlignment initialAlignX;
    JetfuelSDK.ScrollerProps.CrossAlignment initialAlignY;
    Swift.Bool didApplyInitialItem;
    Swift.Bool seedOffsetFromRest;
    JetfuelSDK.DOM.Element ? configuredElement;
    __C.CGSize lastSize;
    Swift.Bool isLayingOut;
    __C.CGRect ? outerVisibleRect;
    JetfuelSDK.ScrollViewportVisibilityTracker visibilityTracker;
    Swift.Bool isHorizontalHeightDefinite;
}

@property (nonatomic) _Bool clipsToBounds;

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10JetfuelSDK20ScrollableScrollView_h */
