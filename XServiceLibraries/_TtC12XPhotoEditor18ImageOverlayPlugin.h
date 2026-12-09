//
#ifndef _TtC12XPhotoEditor18ImageOverlayPlugin_h
#define _TtC12XPhotoEditor18ImageOverlayPlugin_h
@import Foundation;

@class XPhotoEditor.EditorImagePicker ?, XPhotoEditor.EditorPluginDelegate ?, XPhotoEditor.EditorToolOption, XPhotoEditor.EditorToolbarItem, XPhotoEditor.ImageOverlayCanvasView, XPhotoEditor.OverlayOptionsView, XPhotoEditor.TextColoringButton, XPhotoEditor.VerticalColorPicker, _TtCs12_SwiftObject;

@interface XPhotoEditor.ImageOverlayPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XPhotoEditor.ImageOverlayCanvasView imageCanvas;
    XPhotoEditor.EditorImagePicker ? activePicker;
    XPhotoEditor.VerticalColorPicker colorPicker;
    XPhotoEditor.TextColoringButton fillButton;
    XPhotoEditor.OverlayOptionsView optionsView;
    XPhotoEditor.EditorToolOption tool;
    XPhotoEditor.EditorPluginDelegate ? delegate;
    XPhotoEditor.EditorToolbarItem toolbarItem;
}

@end

#endif /* _TtC12XPhotoEditor18ImageOverlayPlugin_h */
