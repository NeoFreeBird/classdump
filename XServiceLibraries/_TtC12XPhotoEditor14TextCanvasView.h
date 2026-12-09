//
#ifndef _TtC12XPhotoEditor14TextCanvasView_h
#define _TtC12XPhotoEditor14TextCanvasView_h
@import Foundation;

#include "_TtC12XPhotoEditor21InteractiveCanvasView.h"

@class XPhotoEditor.TextPlacementView _$sSgcSg ->, XPhotoEditor.TextPlacementView _$scSg ->, _$sSo22UIPanGestureRecognizerCSg, _$sSo24UIPinchGestureRecognizerCSg, _$sSo27UIRotationGestureRecognizerCSg, _$sSo6UIViewC;

@interface XPhotoEditor.TextCanvasView : XPhotoEditor.InteractiveCanvasView { // (Swift)
    /* instance variables */
    XPhotoEditor.TextPlacementView _$sSgcSg -> onTransformChanged;
    XPhotoEditor.TextPlacementView _$sSgcSg -> onDeleteRequested;
    XPhotoEditor.TextPlacementView _$scSg -> onTextChanged;
    XPhotoEditor.TextPlacementView _$scSg -> onEditingBegan;
    XPhotoEditor.TextPlacementView _$scSg -> onEditingEnded;
    XPhotoEditor.TextPlacementView _$scSg -> onElementEditRequested;
    XPhotoEditor.TextPlacementView _$scSg -> onGestureWillBeginWhileEditing;
    __C.UIView editingScrimView;
    __C.UIPanGestureRecognizer? $__lazy_storage_$_canvasPanGesture;
    __C.UIPinchGestureRecognizer? $__lazy_storage_$_canvasPinchGesture;
    __C.UIRotationGestureRecognizer? $__lazy_storage_$_canvasRotationGesture;
}

/* instance methods */
- (void)layoutSubviews;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)handleCanvasPan:(id)pan;
- (void)handleCanvasPinch:(id)pinch;
- (void)handleCanvasRotation:(id)rotation;

@end

#endif /* _TtC12XPhotoEditor14TextCanvasView_h */
