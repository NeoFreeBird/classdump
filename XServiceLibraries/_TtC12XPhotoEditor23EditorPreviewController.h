//
#ifndef _TtC12XPhotoEditor23EditorPreviewController_h
#define _TtC12XPhotoEditor23EditorPreviewController_h
@import Foundation;

@class Swift.Bool, XPhotoEditor.EditorPreviewController.LivePreviewRenderState, XPhotoEditor.EditorPreviewView, XPhotoEditor.FramingCropInfo _$sSgyc, XPhotoEditor.PhotoEditSession, _$s12CoreGraphics7CGFloatVMn _$syc, _$sSbyc, _$syyc, _$syycSg, _TtCs12_SwiftObject, __C.CGRect _$syc;

@interface XPhotoEditor.EditorPreviewController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XPhotoEditor.PhotoEditSession editSession;
    XPhotoEditor.EditorPreviewView previewView;
    () -> Swift.Bool isEmbeddedChrome;
    nominal type descriptor for CoreGraphics.CGFloat _$syc displayScale;
    __C.CGRect _$syc containerBounds;
    XPhotoEditor.FramingCropInfo _$sSgyc currentCropInfo;
    () -> () onPreviewUpdated;
    () -> () onPreviewBaseReady;
    XPhotoEditor.EditorPreviewController.LivePreviewRenderState livePreviewRenderState;
    Swift.Bool isPreparingPreviewBase;
    (() -> ())? deferredPluginActivation;
}

@end

#endif /* _TtC12XPhotoEditor23EditorPreviewController_h */
