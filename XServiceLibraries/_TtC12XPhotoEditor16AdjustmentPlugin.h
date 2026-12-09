//
#ifndef _TtC12XPhotoEditor16AdjustmentPlugin_h
#define _TtC12XPhotoEditor16AdjustmentPlugin_h
@import Foundation;

@class XPhotoEditor.AdjustmentParameters ?, XPhotoEditor.AdjustmentSurfaceView ?, XPhotoEditor.EditorPluginDelegate ?, XPhotoEditor.EditorToolOption, XPhotoEditor.EditorToolbarButton ?, XPhotoEditor.EditorToolbarItem, XPhotoEditor.StageMediaMorph, _$sSo7UIImageCSg, _TtCs12_SwiftObject;

@interface XPhotoEditor.AdjustmentPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XPhotoEditor.EditorToolOption tool;
    XPhotoEditor.EditorPluginDelegate ? delegate;
    XPhotoEditor.EditorToolbarItem toolbarItem;
    XPhotoEditor.EditorToolbarButton ? $__lazy_storage_$_closeButton;
    XPhotoEditor.StageMediaMorph morph;
    XPhotoEditor.AdjustmentSurfaceView ? surfaceView;
    __C.UIImage? displayImage;
    XPhotoEditor.AdjustmentParameters ? initialParameters;
}

@end

#endif /* _TtC12XPhotoEditor16AdjustmentPlugin_h */
