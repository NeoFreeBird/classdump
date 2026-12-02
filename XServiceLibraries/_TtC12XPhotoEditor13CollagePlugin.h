//
#ifndef _TtC12XPhotoEditor13CollagePlugin_h
#define _TtC12XPhotoEditor13CollagePlugin_h
@import Foundation;

@class XPhotoEditor.CollageLayout ?, XPhotoEditor.CollageRenderer.Snapshot ?, XPhotoEditor.CollageSurfaceView ?, XPhotoEditor.EditorPluginDelegate ?, XPhotoEditor.EditorToolOption, XPhotoEditor.EditorToolbarButton ?, XPhotoEditor.EditorToolbarItem, XPhotoEditor.StageMediaMorph, _$sSa -> XPhotoEditor.EditorImagePicker, _$sSo7UIImageCSg, _TtCs12_SwiftObject;

@interface XPhotoEditor.CollagePlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XPhotoEditor.EditorToolOption tool;
    XPhotoEditor.EditorPluginDelegate ? delegate;
    XPhotoEditor.EditorToolbarItem toolbarItem;
    XPhotoEditor.EditorToolbarButton ? $__lazy_storage_$_closeButton;
    XPhotoEditor.StageMediaMorph morph;
    XPhotoEditor.CollageSurfaceView ? surfaceView;
    __C.UIImage? seedImage;
    Swift.Array -> XPhotoEditor.EditorImagePicker activePickers;
    XPhotoEditor.CollageRenderer.Snapshot ? pendingCommitSnapshot;
    XPhotoEditor.CollageLayout ? pendingCommitLayout;
    __C.UIImage? pendingCommitPreview;
}

@end

#endif /* _TtC12XPhotoEditor13CollagePlugin_h */
