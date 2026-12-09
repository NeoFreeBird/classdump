//
#ifndef _TtC12XVideoEditor21VideoEditorV2CropHost_h
#define _TtC12XVideoEditor21VideoEditorV2CropHost_h
@import Foundation;

@class NSObject, Swift.Bool, XVideoEditor.ClipSourceID ?, XVideoEditor.CropBoxModel ?, XVideoEditor.CropBoxView ?, XVideoEditor.CropStillProvider.Request ?, XVideoEditor.PreviewFramingGestures, XVideoEditor.VideoEditorV2ViewController ?, _$s10Foundation4UUIDVMn ?, _$sSi, _$sSo22UITapGestureRecognizerCSg, __C.CGRect ?;

@interface XVideoEditor.VideoEditorV2CropHost : NSObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2ViewController ? _screen;
    XVideoEditor.PreviewFramingGestures _gestures;
    __C.UITapGestureRecognizer? _tap;
    XVideoEditor.CropBoxView ? _boxView;
    XVideoEditor.CropBoxModel ? _model;
    nominal type descriptor for Foundation.UUID ? _clipID;
    XVideoEditor.ClipSourceID ? _imageSourceID;
    Swift.Int _transition;
    Swift.Bool _isTransitioning;
    Swift.Bool _awaitsStill;
    Swift.Bool _crossfades;
    __C.CGRect ? _openingFrame;
    XVideoEditor.CropStillProvider.Request ? _screenStillRequest;
    Swift.Bool _decodesExactAtOnce;
}

/* instance methods */
- (void)_didTap:(id)tap;
- (id)init;

@end

#endif /* _TtC12XVideoEditor21VideoEditorV2CropHost_h */
