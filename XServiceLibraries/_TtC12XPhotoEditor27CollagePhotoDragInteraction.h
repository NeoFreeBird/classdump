//
#ifndef _TtC12XPhotoEditor27CollagePhotoDragInteraction_h
#define _TtC12XPhotoEditor27CollagePhotoDragInteraction_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XPhotoEditor.CollageCanvasView ?, XPhotoEditor.CollagePhotoDragInteraction.Phase, XPhotoEditor.TrashZoneView, _$sSo25UIImpactFeedbackGeneratorC, _$sSo28UISelectionFeedbackGeneratorC, _$sSo6UIViewCSgXw, _$sySbcSg, _$syycSg;

@interface XPhotoEditor.CollagePhotoDragInteraction : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onDragStateChanged;
    (() -> ())? onPhotosChanged;
    XPhotoEditor.CollageCanvasView ? canvasView;
    weak __C.UIView? hostView;
    XPhotoEditor.TrashZoneView trashZone;
    __C.UIImpactFeedbackGenerator liftHaptic;
    __C.UISelectionFeedbackGenerator targetHaptic;
    XPhotoEditor.CollagePhotoDragInteraction.Phase phase;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)handleLongPress:(id)press;
- (id)init;

@end

#endif /* _TtC12XPhotoEditor27CollagePhotoDragInteraction_h */
