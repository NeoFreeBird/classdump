//
#ifndef _TtCC12XVideoEditor14TracksAreaView11ClipReorder_h
#define _TtCC12XVideoEditor14TracksAreaView11ClipReorder_h
@import Foundation;

@class NSObject, Swift.Bool, XVideoEditor.ClipReorderLayout layout_SN _$s12CoreGraphics7CGFloatVMn _$sG11offsetRangetSg ->, XVideoEditor.ClipThumbnailProvider, XVideoEditor.EdgeAutoscroller, XVideoEditor.TouchDownRecorder, XVideoEditor.TracksAreaView.ClipReorder.Host, XVideoEditor.TracksScrollView, _$s12CoreGraphics7CGFloatVMn fingerX_Si5placetSg, _$sSaySo6UIViewCG, _$sSo28UILongPressGestureRecognizerC;

@interface XVideoEditor.TracksAreaView.ClipReorder : NSObject { // (Swift)
    /* instance variables */
    __C.UILongPressGestureRecognizer press;
    XVideoEditor.TracksScrollView _scrollView;
    [__C.UIView] _chrome;
    XVideoEditor.ClipThumbnailProvider _thumbnails;
    XVideoEditor.TouchDownRecorder _touchDownRecorder;
    XVideoEditor.EdgeAutoscroller _autoscroller;
    XVideoEditor.TracksAreaView.ClipReorder.Host _host;
    nominal type descriptor for CoreGraphics.CGFloat fingerX_Si5placetSg _drag;
    XVideoEditor.ClipReorderLayout layout_SN nominal type descriptor for CoreGraphics.CGFloat _$sG11offsetRangetSg -> _squares;
    Swift.Bool _isMorphing;
}

/* instance methods */
- (void)_didPress:(id)press;
- (id)init;

@end

#endif /* _TtCC12XVideoEditor14TracksAreaView11ClipReorder_h */
