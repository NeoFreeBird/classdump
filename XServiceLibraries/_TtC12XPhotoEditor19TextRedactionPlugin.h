//
#ifndef _TtC12XPhotoEditor19TextRedactionPlugin_h
#define _TtC12XPhotoEditor19TextRedactionPlugin_h
@import Foundation;

@class Swift.Bool, XPhotoEditor.EditorPluginDelegate ?, XPhotoEditor.EditorToolOption, XPhotoEditor.EditorToolbarItem, XPhotoEditor.RedactionToolMode, XPhotoEditor.TextDetectionService, XPhotoEditor.TextRedactionCanvasView, XPhotoEditor.TextRedactionPlugin.ScanKey ?, _$s10Foundation4UUIDVMn ?, _$sSa -> XPhotoEditor.DetectedWord, _$sSa -> XPhotoEditor.RedactionToolMode mode_ XPhotoEditor.EditorToolbarButton buttontGSg, _TtCs12_SwiftObject;

@interface XPhotoEditor.TextRedactionPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XPhotoEditor.TextRedactionCanvasView redactionCanvas;
    XPhotoEditor.TextDetectionService detectionService;
    Swift.Bool isDetecting;
    XPhotoEditor.TextRedactionPlugin.ScanKey ? lastScanKey;
    XPhotoEditor.RedactionToolMode currentMode;
    nominal type descriptor for Foundation.UUID ? activeSelectionId;
    Swift.Array -> XPhotoEditor.DetectedWord detectedWords;
    Swift.Array -> XPhotoEditor.RedactionToolMode mode_ XPhotoEditor.EditorToolbarButton buttontGSg $__lazy_storage_$_modeToolbarButtons;
    XPhotoEditor.EditorToolOption tool;
    XPhotoEditor.EditorToolbarItem toolbarItem;
    XPhotoEditor.EditorPluginDelegate ? delegate;
}

@end

#endif /* _TtC12XPhotoEditor19TextRedactionPlugin_h */
